// Last updated: 29/12/2026, 14:06:13
1class Solution {
2public:
3    vector<int> buildArray(vector<int>& nums) {
4        // vector < int > ans(nums.size());
5        vector <int> ans;
6        for ( int i=0; i < nums.size(); i++){
7            ans.push_back(nums[nums[i]]);
8            // ans[i] = nums[nums[i]];
9        }
10        return ans;
11    }
12};