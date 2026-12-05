# DataStructure-Notes

记录我在大一学习 C 语言和数据结构的代码，如果这对您有帮助的话，不要忘记点亮小星星哦QwQ

## 进度
- [x] 顺序表（动态数组，包含扩容）
- [x] 单链表（头插法、尾插法、插入、删除、查找、反转）
- [x] 循环单链表(CircularSingleList/:初始化、尾插、删尾、遍历)
- [x] 双向链表（DoubleList/：初始化、尾插、按位插入、按位删除、正序/逆序遍历）
- [x] 约瑟夫环（Josephus/：建环、出列模拟）
- [x] 顺序栈（Stack.c：初始化、入栈、出栈）
- [x] 循环队列（Queue.c：判空、判满、入队、出队）
- [x] 二叉树（BinaryTree/：前序、中序、后序遍历）
- [x] 循环双链表（CircularDoubleList/：初始化、尾插、按位插入、按位删除、正序/逆序打印）
- [x] 线索二叉树（ThreadedBinaryTree/：中序线索化、非递归中序遍历）

## 目录
- `SeqList.c` / `LinkedList.c` / `Stack.c` / `Queue.c`：单文件,直接编译
- `DoubleList/`：双向链表(`DoubleList.h` + `DoubleList.c` + `main.c`)
- `CircularSingleList/`：循环单链表(`CircularSingleList.h` + `CircularSingleList.c` + `main.c`)
- `Josephus/`：约瑟夫环(`Josephus.h` + `Josephus.c` + `main.c`)
- `BinaryTree/`：二叉树(`BinaryTree.h` + `BinaryTree.c` + `main.c`)
- `CircularDoubleList/`：循环双链表(`CircularDoubleList.h` + `CircularDoubleList.c` + `main.c`)
- `ThreadedBinaryTree/`：线索二叉树(`ThreadedBinaryTree.h` + `ThreadedBinaryTree.c` + `main.c`)

## 编译运行

每个 .c 文件都是独立的单文件程序，用 Dev-C++ 直接打开运行即可；命令行编译：

```bash
gcc SeqList.c -o seqlist.exe
gcc LinkedList.c -o linkedlist.exe
gcc Stack.c -o stack.exe
gcc Queue.c -o queue.exe
```

多文件项目，进各自目录编译：

```bash
cd DoubleList
gcc DoubleList.c main.c -o main.exe

cd ../CircularSingleList
gcc CircularSingleList.c main.c -o main.exe

cd ../Josephus
gcc Josephus.c main.c -o main.exe

cd ../BinaryTree
gcc *.c -o main.exe

cd ../CircularDoubleList
gcc *.c -o main.exe

cd ../ThreadedBinaryTree
gcc *.c -o main.exe
```

(Windows 下用 MSYS2 的 mingw64 gcc 或 Dev-C++ 自带的 gcc 都可以；**路径里别带中文**,MSYS2 的 gcc 处理不了。)
