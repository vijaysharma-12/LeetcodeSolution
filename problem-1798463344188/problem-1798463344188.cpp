// Last updated: 28/12/2026, 18:39:04
1class Solution {
2public:
3    vector<int> buildArray(vector<int>& nums) {
4        vector < int > ans;
5        for ( int i=0; i < nums.size(); i++){
6            ans.push_back(nums[nums[i]]);
7        }
8        return ans;
9    }
10};