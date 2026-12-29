// 611. 有效三角形的个数
// https://leetcode.cn/problems/valid-triangle-number/
// 思路：（自己写）
// 时间复杂度：
// 空间复杂度：
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        // TODO: 排序 + 固定最大边 + 双指针计数（a + b > c）
        return 0;
    }
};

int main() {
    Solution s;
    vector<int> a{2, 2, 3, 4};
    cout << s.triangleNumber(a) << "  (期望 3)" << endl;
    vector<int> b{4, 2, 3, 4};
    cout << s.triangleNumber(b) << "  (期望 4)" << endl;
    return 0;
}
