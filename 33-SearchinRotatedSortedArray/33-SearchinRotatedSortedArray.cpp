// Last updated: 19/12/2026, 18:01:08
1class Solution {
2public:
3    int PeakIndex(vector<int>& nums) {
4        int low = 0;
5        int high = nums.size() - 1;
6        while (low < high) {
7            int mid = low + (high-low)/2;
8            if (nums[mid] > nums[high]) {
9                low = mid + 1;
10            }else{
11                mid = high;
12            }
13        }
14        return low - 1;
15    }
16    int search(vector<int>& nums, int target) {
17
18        int low = 0;
19        int high = nums.size() - 1;
20
21        while (low <= high) {
22            int mid = low + (high - low) / 2;
23            if (nums[mid] == target)
24                return mid;
25            if (nums[low] <= nums[mid]) // left sorted
26            {
27                if (nums[low] <= target && target <= nums[mid])
28                    high = mid - 1;
29                else
30                    low = mid + 1;
31            } else {
32                if (nums[mid] <= target && target <= nums[high])
33                    low = mid + 1;
34                else
35                    high = mid - 1;
36            }
37        }
38        return -1;
39    }
40};