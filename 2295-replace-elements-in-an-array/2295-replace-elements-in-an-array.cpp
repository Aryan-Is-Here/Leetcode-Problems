class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int> check;
        for(int i = 0 ; i < nums.size() ; i++) check[nums[i]] = i;
        for(int i = 0 ; i < operations.size() ; i++) {
            int temp = check[operations[i][0]];
            nums[temp] = operations[i][1];
            check.erase(operations[i][0]);
            check[operations[i][1]] = temp;
        }
        return nums;
    }
};