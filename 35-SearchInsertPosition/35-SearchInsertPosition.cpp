// Last updated: 18/12/2026, 18:17:41
1class Solution {
2public:
3    int searchInsert(vector<int>& nums, int target) {
4        int left = 0;
5        int right = nums.size()-1;
6        while (left <=right){
7            int mid = left + (right - left)/2;
8            if (nums[mid] == target)
9            return mid;
10
11            else if(nums[mid] > target)
12            // left side
13            right = mid - 1;
14
15            else 
16            left =  mid + 1;
17            // right side
18
19        }
20        
21        return left;
22    }
23};