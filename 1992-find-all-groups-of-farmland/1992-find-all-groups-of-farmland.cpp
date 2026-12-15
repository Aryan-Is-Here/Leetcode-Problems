static const int _ = [](){ ios::sync_with_stdio(false); cin.tie(nullptr); return 0; }();
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() , n = land[0].size();
        vector<vector<int>>ans;
        for(int i = 0 ; i < m ; i++) {
            for(int j = 0 ; j < n ; j++) {
                if(!land[i][j]) continue;
                else if(land[i][j] == 1) {
                    vector<int>a;
                    a.push_back(i);
                    a.push_back(j);
                    int r1 = i , r2 = i , c1 = j , c2 = j;
                    while(r2 + 1 < m && c2 + 1 < n && land[r2 + 1][c2 + 1] == 1 && (land[r2][c2 + 1] == 1 || land[r2  + 1][c2] == 1)) {
                        r2++;
                        c2++;
                    }
                    while(r2 + 1 < m && land[r2 + 1][c2]) r2++;
                    while(c2 + 1 < n && land[r2][c2 + 1]) c2++;
                    a.push_back(r2);
                    a.push_back(c2);
                    int c = ans.size() + 2;
                    for(int x = r1 ; x <= r2 ; x++) {
                        land[x][c1] = c;
                        land[x][c2] = c;
                    }
                    ans.push_back(a);
                }
                if(land[i][j] != 1 && land[i][j] != 0) {
                    int c = land[i][j] - 2;
                    j = ans[c][3];
                }
            }
        }
        return ans;
    }
};