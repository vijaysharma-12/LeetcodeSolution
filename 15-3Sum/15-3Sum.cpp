// Last updated: 27/12/2026, 17:16:53
1class Solution {
2public:
3    vector<vector<int>> threeSum(vector<int>& nums) {
4        int n = nums.size() - 1;
5        sort(nums.begin(), nums.end());
6        vector<vector<int>> ans;
7        for (int i = 0; i < n; i++) {
8           if( i > 0 && nums[i] == nums[i - 1]){
9            continue;
10           }
11            int left = i + 1;
12            int right = n;
13           
14            while (left < right) {
15            
16                if (nums[i] + nums[left] + nums[right] == 0){
17                    ans.push_back({nums[i], nums[left], nums[right]});
18                     left = left + 1;
19
20                     while(left < right && nums[left] == nums[left-1]) {
21                        left++;
22                     }
23                     }
24                else if (nums[i] + nums[left] + nums[right] > 0)
25                    right = right - 1;
26
27                else 
28                 left = left +1;
29            }
30        }
31        return ans;
32    }
33};