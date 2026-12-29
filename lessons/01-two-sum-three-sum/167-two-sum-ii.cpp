// 167. 两数之和 II - 输入有序数组
// https://leetcode.cn/problems/two-sum-ii-input-array-is-sorted/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // TODO: 双指针，返回 1 起始下标
        return {};
    }
};

int main() {
    Solution s;
    vector<int> a{2, 7, 11, 15};
    auto r = s.twoSum(a, 9);
    cout << r[0] << ' ' << r[1] << "  (期望 1 2)" << endl;
    vector<int> b{2, 3, 4};
    r = s.twoSum(b, 6);
    cout << r[0] << ' ' << r[1] << "  (期望 1 3)" << endl;
    vector<int> c{-1, 0};
    r = s.twoSum(c, -1);
    cout << r[0] << ' ' << r[1] << "  (期望 1 2)" << endl;
    return 0;
}
