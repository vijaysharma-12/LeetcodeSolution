// Last updated: 28/12/2026, 18:45:50
1class Solution {
2public:
3    vector<int> buildArray(vector<int>& nums) {
4        vector < int > ans(nums.size());
5        for ( int i=0; i < nums.size(); i++){
6            // ans.push_back(nums[nums[i]]);
7            ans[i] = nums[nums[i]];
8        }
9        return ans;
10    }
11};