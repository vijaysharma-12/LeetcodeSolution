// Last updated: 19/12/2026, 05:14:48
1class Solution {
2public:
3    int findPeakElement(vector<int>& nums) {
4        int left = 0;
5        int right = nums.size() - 1;
6
7        while (left < right) {
8            int mid = left + (right - left) / 2;
9            if (nums[mid] > nums[mid + 1])
10                right = mid;
11
12            else
13                left = mid + 1;
14        }
15
16        return left;
17    }
18};