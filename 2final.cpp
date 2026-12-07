#include <iostream>

class FrameCounter {
private:
    int frameCount;
public:
    FrameCounter() : frameCount(0) {}
    void addFrame() {
        frameCount++;
    }
    int getFrameCount() const {
        return frameCount;
    }
    void resetFrameCounter() {
        frameCount = 0;
    }
};

class Camera {
private:
    FrameCounter counter_;
protected:
    virtual void handleFrame() = 0;
public:
    void processFrame() {
        handleFrame();
        counter_.addFrame();
    }
    int getFrameCount() const {
        return counter_.getFrameCount();
    }
    void resetFrameCount() {
        counter_.resetFrameCounter();
    }
};

void feedFrame(Camera& camera) {
    camera.processFrame();
}

class ColorCamera : public Camera {
public:
    void handleFrame() override {
        std::cout<<"Color frame\n";
    }
};

class DepthCamera : public Camera {
public: 
    void handleFrame() override {
        std::cout<<"Depth frame\n";
    }
};

int main(){
    ColorCamera color;
    DepthCamera depth;
    feedFrame(color);
    feedFrame(color);
    feedFrame(depth);
    color.resetFrameCount();
    std::cout<<"Color camera frame count: "<<color.getFrameCount()<<"\n";
    std::cout<<"Depth camera frame count: "<<depth.getFrameCount()<<"\n";
}