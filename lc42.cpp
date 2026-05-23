// https://leetcode.cn/problems/trapping-rain-water/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> leftMax(n), rightMax(n);
        partial_sum(height.begin(), height.end(), leftMax.begin(), [&](int prev, int curr) {
            return max(prev, curr);
        });
        partial_sum(height.rbegin(), height.rend(), rightMax.rbegin(), [&](int prev, int curr) {
            return max(prev, curr);
        });
        int res = 0;
        for (int i = 1; i < n - 1; i++) {
            res += min(leftMax[i], rightMax[i]) - height[i];
        }
        return res;
    }
};