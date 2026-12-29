// Last updated: 29/12/2026, 23:59:51
1class Solution {
2public:
3    int maxArea(vector<int>& height) {
4        int maxArea = 0;
5        int left = 0;
6        int right = height.size()-1;
7
8        while(left < right){
9            
10            int currArea = min(height[left],height[right])*(right - left);
11
12            maxArea = max(currArea , maxArea);
13            if(height[left] < height[right])
14            left++;
15            else 
16            right--;
17     }
18        return maxArea;
19    }
20};