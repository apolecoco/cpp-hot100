// 18. 四数之和
// https://leetcode.cn/problems/4sum/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // TODO: 排序 + 固定两个数 + 双指针，注意去重与溢出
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
    vector<int> a{1, 0, -1, 0, -2, 2};
    printAns(s.fourSum(a, 0));  // 期望 [-2,-1,1,2] [-2,0,0,2] [-1,0,0,1]
    vector<int> b{2, 2, 2, 2, 2};
    printAns(s.fourSum(b, 8));  // 期望 [2,2,2,2]
    return 0;
}
