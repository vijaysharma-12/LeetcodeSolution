// Last updated: 29/12/2026, 14:06:48
1class Solution {
2public:
3    vector<int> getConcatenation(vector<int>& nums) {
4        vector < int > ans;
5        for (int i = 0; i < nums.size(); i++){
6            ans.push_back(nums[i]);
7        }
8         for (int i = 0; i < nums.size(); i++){
9            ans.push_back(ans[i]);
10        }
11
12        return ans;
13    }
14};