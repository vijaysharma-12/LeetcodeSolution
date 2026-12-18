// Last updated: 18/12/2026, 16:11:13
class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int n=nums.size();
       int singleNum = 0;
       for ( int i = 0; i < n ; i++){
       singleNum = singleNum ^ nums[i];
       
       }
       return singleNum;

    }
    
};