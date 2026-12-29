// 1. 两数之和（Hot 100 第 1 题，数组无序）
// https://leetcode.cn/problems/two-sum/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // TODO: unordered_map 存 值 -> 下标，边遍历边查 target - nums[i]
        return {};
    }
};

int main() {
    Solution s;
    vector<int> a{2, 7, 11, 15};
    auto r = s.twoSum(a, 9);
    cout << r[0] << ' ' << r[1] << "  (期望 0 1)" << endl;
    vector<int> b{3, 2, 4};
    r = s.twoSum(b, 6);
    cout << r[0] << ' ' << r[1] << "  (期望 1 2)" << endl;
    vector<int> c{3, 3};
    r = s.twoSum(c, 6);
    cout << r[0] << ' ' << r[1] << "  (期望 0 1)" << endl;
    return 0;
}
