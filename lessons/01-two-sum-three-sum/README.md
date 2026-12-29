# 基础算法精讲 01：两数之和 / 三数之和

参考灵茶山艾府（EndlessCheng）基础算法精讲课，课程按题目思想相通来分组，
这一课的核心是**排序 + 双指针**：如何用 O(1) 的时间得知 O(n) 的信息。

课程汇总：https://github.com/EndlessCheng/codeforces-go/blob/master/leetcode/README.md

## 核心思想（学完后用自己的话补）

- 数组有序时，左右指针向中间收缩：和太小左指针右移，和太大右指针左移，
  每一步都能排除一整批不可能的组合，所以不用枚举所有数对。
- 三数之和 = 固定一个数 + 剩下两数之和（双指针），注意去重。
- （待补：为什么移动指针不会漏解？复杂度怎么算？）

## 例题

| 题目 | 文件 | 状态 |
|---|---|---|
| 1. 两数之和（Hot 100 第 1 题，无序哈希版） | 1-two-sum.cpp | 已完成 2026-12-29 |
| 1 变体. 返回所有下标对 | 1-two-sum-all-pairs.cpp | 已完成 2026-12-29 |
| 167. 两数之和 II - 输入有序数组 | 167-two-sum-ii.cpp | 未做 |
| 15. 三数之和 | 15-three-sum.cpp | 未做 |

题解：
- 167：https://leetcode.cn/problems/two-sum-ii-input-array-is-sorted/solution/san-shu-zhi-he-bu-hui-xie-xiang-xiang-sh-6wbq/
- 15：https://leetcode.cn/problems/3sum/solution/shuang-zhi-zhen-xiang-bu-ming-bai-yi-ge-pno55/

## 课后作业

| 题目 | 文件 | 状态 |
|---|---|---|
| 2824. 统计和小于目标的下标对数目 | 2824-count-pairs.cpp | 未做 |
| 16. 最接近的三数之和 | 16-three-sum-closest.cpp | 未做 |
| 18. 四数之和 | 18-four-sum.cpp | 未做 |
| 611. 有效三角形的个数 | 611-valid-triangle-number.cpp | 未做 |

作业题解（做完再看）：
- 2824：https://leetcode.cn/problems/count-pairs-whose-sum-is-less-than-target/solution/onlogn-pai-xu-shuang-zhi-zhen-by-endless-qk40/
- 16：https://leetcode.cn/problems/3sum-closest/solution/ji-zhi-you-hua-ji-yu-san-shu-zhi-he-de-z-qgqi/
- 18：https://leetcode.cn/problems/4sum/solution/ji-zhi-you-hua-ji-yu-san-shu-zhi-he-de-z-1f0b/
- 611：https://leetcode.cn/problems/valid-triangle-number/solution/zhuan-huan-cheng-abcyong-xiang-xiang-shu-1ex3/

## 学法

1. 先看例题讲解，理解双指针为什么不漏解。
2. 例题自己手敲，`./run.sh lessons/01-two-sum-three-sum/167-two-sum-ii.cpp` 跑通自测。
3. 作业先自己想，卡住再看题解；每道题文件头写思路与复杂度。
4. 做完一道改上表状态，提交推送。
