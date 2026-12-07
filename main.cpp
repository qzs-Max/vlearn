#include <iostream>
#include <string>
#include <iomanip>
//1. 定义结构体 Student（学号、成绩、等级三个成员），并打印 sizeof。
struct Student {
    /* data */
    int id;
    float grade;
    char level;
};
//打等级
//2. void assignGrade(Student& s)：用 if-else 链定等级并写回成员，规则 >=90 A、>=80 B、>=70 C、>=60 D、其余 F。
void assignGrade(Student &student) {
    if (student.grade >= 90) {
        student.level = 'A';
    } else if (student.grade >= 80) {
        student.level = 'B';
    } else if (student.grade >= 70) {
        student.level = 'C';
    } else if (student.grade >= 60) {
        student.level = 'D';
    } else {
        student.level = 'F';
    }
}
//评语
std::string assignComment(Student &student) {
    switch(student.level) {
        case 'A':
            return "优秀";
        case 'B':
            return "良好";
        case 'C':
            return "中等";
        case 'D':
            return "及格";
        case 'F':
            return "不及格";
    }
}
//平均
//3. double average(const Student* s, int n)：用 const 指针传数组，返回平均分。
double average(const Student students[], int n) {
    double sum = 0.0;
    for (int i = 0; i < n; ++i) {
        sum += students[i].grade;
    }
    return sum / n;
}
//最高分
//4. const Student& best(const Student* s, int n)：返回最高分学生的 const 引用。
const Student& best(const Student* s,int n){
    
    const Student* bestStudent = &s[0];
    for (int i = 1; i < n; ++i) {
        if (s[i].grade > bestStudent->grade) {
            bestStudent = &s[i];
        }
    }
    return *bestStudent;
}

//交换
//5. void swapStu(Student&, Student&) 与 void sortDesc(Student*, int)：冒泡降序，交换只准调 swapStu。
void swapStu(Student& a, Student& b){
    Student temp = a;
    a = b;
    b = temp;
}
//冒泡降序
//6. main 遍历数组打印表格（数组能直接用范围 for 就用范围 for）；等级用 switch 输出评语（A优秀 B良好 C中等 D及格 F不及格），评语另起一行。
void sortDesc(Student* s,int n){
    for (int i = 0; i<n-1; ++i){
        for (int j = 0; j<n-1-i; ++j){
            if (s[j].grade < s[j+1].grade){
                swapStu(s[j],s[j+1]);
            }
        }
    };
}

int main() {
    //read student data
    int n;
    std::cin >> n;
    Student students[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> students[i].id;
        std::cin >> students[i].grade;
        assignGrade(students[i]);
    };

float avg = average(students, n);
const Student& bestStudent = best(students, n);
int bestId = bestStudent.id;
float bestGrade = bestStudent.grade;
    //output table
sortDesc(students, n);
std::cout <<std::fixed << std::setprecision(1) << std::showpoint;
std::cout << "ID\t分数\t等级\t评语" << std::endl;
for (int i = 0; i < n; ++i) {
    std::cout << students[i].id << "\t" << students[i].grade << "\t" << students[i].level<< "\t" << assignComment(students[i]) << std::endl;
};
std::cout <<std::fixed << std::setprecision(2) << std::showpoint;
std::cout << "平均分: " << avg << "\t";
std::cout << "最高分: " << bestId << "(" << bestGrade << ")" << std::endl;
//7. 末尾打印一行类型体检：sizeof(Student)、sizeof(int)、sizeof(double)、sizeof(int*)。
std::cout << "sizeof(Student): " << sizeof(Student) <<"\t";
std::cout << "sizeof(int): " << sizeof(int) <<"\t";
std::cout << "sizeof(double): " << sizeof(double) <<"\t";
std::cout << "sizeof(int*): " << sizeof(int*) <<"\t";
    return 0;
}