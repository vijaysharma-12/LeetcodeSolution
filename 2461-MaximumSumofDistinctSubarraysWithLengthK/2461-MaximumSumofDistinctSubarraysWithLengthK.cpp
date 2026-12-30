// Last updated: 31/12/2026, 00:57:57
1class Solution {
2public:
3    long long maximumSubarraySum(vector<int>& nums, int k) {
4         unordered_map <int , int > freq;
5
6        long long maxSum = 0; 
7        long long  windowSum = 0;
8         for( int i=0; i < k; i++){
9            freq[nums[i]] += 1;
10             windowSum += nums[i];
11         }
12
13        //  if (freq.size() < k)
14        //  windowSum = 0; 
15        if( freq.size()  == k)
16            maxSum = max(windowSum , maxSum);
17
18        
19
20
21        for ( int j = k; j < nums.size() ; j++){
22            windowSum += nums[j];
23            windowSum -= nums[j-k];
24            freq[nums[j-k]]--;
25            if(freq[nums[j-k]] == 0)
26                freq.erase(nums[j-k]);
27            freq[nums[j]]++;
28
29            if( freq.size()  == k)
30            maxSum = max(windowSum , maxSum);
31
32            
33            
34        }
35    return maxSum;
36    }
37};