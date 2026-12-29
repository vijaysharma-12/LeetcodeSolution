// Last updated: 29/12/2026, 23:58:29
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
13
14              
15            
16             if  (height[left] < height[right])
17                left++;
18             else 
19                right--;
20                     
21
22           
23
24
25        }
26        return maxArea;
27    }
28};