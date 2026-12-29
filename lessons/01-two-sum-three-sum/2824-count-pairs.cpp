// 2824. 统计和小于目标的下标对数目
// https://leetcode.cn/problems/count-pairs-whose-sum-is-less-than-target/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        // TODO: 排序 + 双指针计数
        return 0;
    }
};

int main() {
    Solution s;
    vector<int> a{-1, 1, 2, 3, 1};
    cout << s.countPairs(a, 2) << "  (期望 3)" << endl;
    vector<int> b{-6, 2, 5, -2, -7, -1, 3};
    cout << s.countPairs(b, -2) << "  (期望 10)" << endl;
    return 0;
}
