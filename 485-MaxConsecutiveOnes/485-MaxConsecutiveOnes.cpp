// Last updated: 31/12/2026, 02:02:01
1class Solution {
2public:
3    int findMaxConsecutiveOnes(vector<int>& nums) {
4        vector<int> ans;
5        int count = 0;
6        int maxCount = 0;
7        for (int i = 0; i < nums.size(); i++){
8            if (nums[i]==1){
9                count++; 
10                maxCount = max(count,maxCount);   
11            }
12            else 
13            count = 0;
14
15        
16    
17    }
18            
19
20    return maxCount;
21    }
22};