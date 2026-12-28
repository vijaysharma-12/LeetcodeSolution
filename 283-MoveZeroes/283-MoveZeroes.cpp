// Last updated: 28/12/2026, 15:34:37
1class Solution {
2public:
3    void moveZeroes(vector<int>& nums) {
4        int left =0;
5        int right = 0;
6
7        while(right <= (nums.size()-1)){
8            if (nums[right] != 0){
9                swap(nums[right] , nums[left]);
10                left++;
11                right++;
12            }
13
14            else 
15            right++;
16        }
17
18    }
19};