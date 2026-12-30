// Last updated: 31/12/2026, 00:43:33

class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        if(k <= 0 || k > n)
            return 0;

        unordered_map<int,int> freq;

        long long currsum = 0;
        long long maxsum = 0;

        int i;

        // First window
        for(i = 0; i < k; i++) {
            currsum += nums[i];
            freq[nums[i]]++;
        }
            if(freq.size()==k)
            maxsum = currsum;

        for(i = k; i < n; i++) {
            currsum += nums[i];
            freq[nums[i]]++;
            currsum -= nums[i-k];
            freq[nums[i-k]]--;
            if(freq[nums[i-k]] == 0)
                freq.erase(nums[i-k]);
            if(freq.size() == k) {
                maxsum = max(maxsum, currsum);
            }
        }

        return maxsum;
    }
};
