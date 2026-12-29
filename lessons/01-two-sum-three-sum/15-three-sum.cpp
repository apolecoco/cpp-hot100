// 15. 三数之和
// https://leetcode.cn/problems/3sum/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // TODO: 排序 + 固定一个数 + 双指针，注意去重
        return {};
    }
};

static void printAns(vector<vector<int>> ans) {
    sort(ans.begin(), ans.end());
    for (auto& v : ans) {
        cout << '[';
        for (size_t i = 0; i < v.size(); i++) cout << v[i] << (i + 1 < v.size() ? "," : "");
        cout << "] ";
    }
    cout << endl;
}

int main() {
    Solution s;
    vector<int> a{-1, 0, 1, 2, -1, -4};
    printAns(s.threeSum(a));  // 期望 [-1,-1,2] [-1,0,1]
    vector<int> b{0, 1, 1};
    printAns(s.threeSum(b));  // 期望 空
    vector<int> c{0, 0, 0};
    printAns(s.threeSum(c));  // 期望 [0,0,0]
    return 0;
}
