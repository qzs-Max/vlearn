# git

1.保存版本，方便协作。版本控制和多人协作的冲突

2.git是库，github是存储远程库

3.工作区：编辑的地方，暂存区：add后的地方，保存但没有提交，本地：commit之后的地方，不依赖远程库，远程：通过ssh或https上传到github的仓库

4.工作--(git add)-->暂存区--(git commit)-->本地--(git push)-->远程

# github

## 1.ssh

生成密钥 ssh-keygen -t ed25519 -C "注册github的邮箱"

展示密钥 cat ~/.ssh/id_ed25519.pub

复制ssh-ed25519开头的密钥

导入github

测试 ssh -T git@github.com    出现Hi,xxx

## 2.https要传token,每次要密码

## 3.克隆branch git clone -b 分支名 git@github.com:xxx/xxx.git

## 4.浅克隆（不要记录只要最近一次提交） git clone --depth 1 git@github.com:xxx/xxx.git

# markdowm

1.标题，加#

# 标题

## 标题

2.加粗，双星号

**加粗**

3.列表

	无序-，*，+
	
		-喵
		
		-喵
		
		-喵
		
	有序1.，2.，。。。
	
		1.喵
		
		2.喵
		
		3.喵
		
	嵌套，缩进
	
		-喵
		
			1.喵喵喵
			
			2.喵喵
			
		-咪
		
			1.咪咪咪
			
			2.咪咪
			
			
	todolist，-[] 未完成，-[x] 已完成
	
		-[] 喵
		
		-[x] 咪
		
4.引用，大于号，套几个就是第几层

>喵喵喵

>>喵喵喵喵喵

5.表格，| <表头1> | <表头2> |

6.段落

	换行
	
	字体
	
		斜体 * *
		
			*斜体*
			
		高亮 == == 
		
			==高亮==
			
		粗体** **
		
			**粗体**
			
		斜粗体*** ***
		
			***斜粗体***
			
		删除~~ ~~
		
			~~删除~~
			
		下划线<u> </u>
		
			<u>下划线</u>
			
		脚注[^1]
		
			脚注[^1]
			
7.代码（块）

	单行，'
	
	代码块，'''
	
8.超链接

	直接网址
	
	[喵](网址)
	
[喵](https://www.cqu.edu.cn)
		
9.图片

	![](网址/路径)
	
![喵](https://www.cqu.edu.cn/images/logo1.png)
		
10.公式

	行内$ $
	
	公式块$$ $$
	
