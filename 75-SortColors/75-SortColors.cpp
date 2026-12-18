// Last updated: 18/12/2026, 16:11:06
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        for (int i = 0; i < n; i++){
            for(int j = 0; j < n - 1; j++){
                if ( nums[j] > nums[j + 1]){
                    swap( nums[j + 1] , nums[j] );
                }
            }
        }
    }
};