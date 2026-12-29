// 1. 两数之和变体：返回所有和为 target 的下标对
// 思路：unordered_map 存 值->下标列表，边遍历边把 need 的每个下标与 i 配对
// 时间复杂度：最坏 O(n^2)（全相同数时答案对数即 O(n^2)）
// 空间复杂度：O(n)（不计答案）
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++) {
            int need = target - nums[i];
            if (mp.count(need)) {
                for (int j : mp[need]) {
                    ans.push_back({j, i});
                }
            }
            mp[nums[i]].push_back(i);
        }
        return ans;
    }
};

static void printAns(vector<vector<int>> ans) {
    for (auto& v : ans) cout << v[0] << ' ' << v[1] << endl;
}

int main() {
    Solution s;
    vector<int> a{3, 3, 3};
    printAns(s.twoSum(a, 6));  // 期望 0 1 / 0 2 / 1 2
    vector<int> b{2, 7, 11, 15};
    printAns(s.twoSum(b, 9));  // 期望 0 1
    return 0;
}
