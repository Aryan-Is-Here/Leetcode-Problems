class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = -1 , second = -1;
        for(int i = 0 ; i < nums.size() ; i++) {
            if(abs(nums[i]) > first) {
                second = first;
                first = abs(nums[i]);
            }
            else if(abs(nums[i]) > second) second = abs(nums[i]);
        }
        long long ans = first * second * 100000;
        return ans;
    }
};