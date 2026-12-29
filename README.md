# C++ LeetCode Hot 100 刷题仓库

用 C++17 手敲 LeetCode Hot 100，面向嵌入式软件面试手撕代码。轻量、开箱即用，不用 CMake。

## 目录
- `templates/` 通用模板与 LeetCode 常用定义
- `lessons/` 按灵茶山艾府基础算法精讲课分组刷题（思想相通的题放一课，含例题与课后作业）
- `practice/` 按专题刷题：数组双指针、哈希滑动窗口、链表、栈队列、二叉树、回溯 DP、图与设计
- `build/` 编译产物，已被 .gitignore 忽略

## 新建一道题
```bash
cp templates/base_template.cpp practice/01_array_two_pointers/two_sum.cpp
```
需要 ListNode/TreeNode 时在文件里包含：
```cpp
#include "../../templates/leetcode_defs.h"
```

## 运行
```bash
./run.sh practice/01_array_two_pointers/two_sum.cpp
```
编译参数带 AddressSanitizer 与 UndefinedBehaviorSanitizer，数组越界、空指针、内存泄漏会第一时间报错。

## VS Code 断点调试
打开单个 .cpp 文件，打断点，按 F5。已配好 tasks.json 编译与 launch.json GDB 调试。
模拟无补全手撕时，按 .vscode/settings.json 里注释关闭补全。

## 提交保存
```bash
git add .
git commit -m "solve two sum"
git push
```

## 进度

| 专题 | 目录 | 状态 |
|---|---|---|
| 数组与双指针 | practice/01_array_two_pointers | 进行中 |
| 哈希与滑动窗口 | practice/02_hash_sliding_window | 未开始 |
| 链表 | practice/03_linked_list | 未开始 |
| 栈与队列 | practice/04_stack_queue | 未开始 |
| 二叉树 | practice/05_binary_tree | 未开始 |
| 回溯与动态规划 | practice/06_backtracking_dp | 未开始 |
| 图与设计 | practice/07_graph_design | 未开始 |

每道题一个 .cpp 文件，文件头注明题目、思路与时间/空间复杂度。
