// Last updated: 18/12/2026, 16:11:25
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
       int maxSUM=INT_MIN;
        int currSUM=0;
       int n=nums.size();
       for(int i=0; i<n; i++ ) {
       currSUM += nums[i];
       maxSUM=max(maxSUM,currSUM);
         if(currSUM<0){
            currSUM=0;
             }
              }
       return maxSUM;
    }
};