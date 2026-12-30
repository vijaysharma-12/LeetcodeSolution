// Last updated: 31/12/2026, 00:44:48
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
18        else
19             maxSum = 0;
20
21
22        for ( int j = k; j < nums.size() ; j++){
23            windowSum += nums[j];
24            windowSum -= nums[j-k];
25            freq[nums[j-k]]--;
26            if(freq[nums[j-k]] == 0)
27                freq.erase(nums[j-k]);
28            freq[nums[j]]++;
29
30            if( freq.size()  == k)
31            maxSum = max(windowSum , maxSum);
32
33            else
34             continue;
35            
36        }
37    return maxSum;
38    }
39};