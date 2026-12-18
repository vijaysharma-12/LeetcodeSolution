// Last updated: 18/12/2026, 16:42:39
1class Solution {
2public:
3    vector<int> searchRange(vector<int>& nums, int target) {
4        int low = 0;
5        int high = nums.size() - 1;
6        vector<int> ans = {-1, -1};
7
8        while (low <= high) {
9            int mid = low + (high - low) / 2;
10            if (nums[mid] == target) {
11                high = mid - 1; // moved to left
12               
13                ans[0] = mid;
14            }
15
16            else if (nums[mid] > target) {
17                high = mid - 1;
18            }
19
20            else if (nums[mid] < target) {
21                low = mid + 1;
22            }
23        }
24        low = 0;
25        high = nums.size() - 1;
26        while (low <= high) {
27            int mid = low + (high - low) / 2;
28            if (nums[mid] == target) {
29               low = mid + 1;
30                ans[1] = mid;
31            
32            } else if (nums[mid] > target) {
33                high = mid - 1;
34            }
35
36            else if (nums[mid] < target) {
37                low = mid + 1;
38            }
39        }
40        return ans;
41    }
42};