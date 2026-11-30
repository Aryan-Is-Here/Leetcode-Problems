class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int x = num.size();
        int extra = 0;
        for(int i = x - 1 ; i >= 0 ; i--) {
            int rem = 0;
            if(k > 0) rem = k % 10;
            num[i] = num[i] + extra + rem;
            if(num[i] > 9) {
                extra = num[i] / 10;
                num[i] = num[i] % 10;
            }
            else extra = 0;
            k /= 10;
        }
        k += extra;
        while(k > 0) {
            num.insert(num.begin() , k % 10);
            k /= 10;
        }
        return num;
    }
};