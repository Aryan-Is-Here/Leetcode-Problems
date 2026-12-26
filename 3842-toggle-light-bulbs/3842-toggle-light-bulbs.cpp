class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>t(100 , 0);
        for(auto i : bulbs) t[i - 1] = !t[i - 1];
        vector<int> ans;
        for(int i = 0 ; i < 100 ; i++) if(t[i]) ans.push_back(i + 1);
        return ans;
    }
};