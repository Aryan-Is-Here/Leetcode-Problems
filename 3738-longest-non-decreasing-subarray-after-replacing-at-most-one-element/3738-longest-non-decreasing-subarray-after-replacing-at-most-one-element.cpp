class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 1;
        vector<int> pref(n , 1), suff(n , 1);
        int maxi = 0;
        for(int i = 1 ; i < n ; i++) {
            if(nums[i - 1] <= nums[i]) pref[i] = pref[i - 1] + 1;
            maxi = max(maxi , pref[i]);
        }
        if(maxi < n) maxi++;
        else return n;
        for(int i = n - 2 ; i >= 0 ; i--) if(nums[i + 1] >= nums[i]) suff[i] = suff[i + 1] + 1;
        for(int i = 1 ; i < n - 1 ; i++) if(nums[i - 1] <= nums[i + 1]) maxi = max(maxi , pref[i - 1] + suff[i + 1] + 1);
        return maxi;
    }
};