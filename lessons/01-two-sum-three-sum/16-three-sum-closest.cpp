// 16. 最接近的三数之和
// https://leetcode.cn/problems/3sum-closest/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        // TODO: 排序 + 固定一个数 + 双指针，记录最接近的和
        return 0;
    }
};

int main() {
    Solution s;
    vector<int> a{-1, 2, 1, -4};
    cout << s.threeSumClosest(a, 1) << "  (期望 2)" << endl;
    vector<int> b{0, 0, 0};
    cout << s.threeSumClosest(b, 1) << "  (期望 0)" << endl;
    return 0;
}
