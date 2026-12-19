// Last updated: 20/12/2026, 00:52:53
1class Solution {
2public:
3    int findMin(vector<int>& nums) {
4        int left = 0;
5        int right = nums.size()-1;
6        while ( left < right){
7            int mid = left + (right - left)/2;
8
9            if ( nums[mid] > nums[right]){
10                left = mid + 1;
11            }
12            else 
13            right = mid;
14          
15        }
16        
17        return nums[left];
18    }
19};