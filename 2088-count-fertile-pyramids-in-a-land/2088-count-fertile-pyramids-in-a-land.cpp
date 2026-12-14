class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size() , m = grid[0].size();
        vector<vector<int>>dp2(n , vector<int>(m , 0)), dp1(n , vector<int>(m , 0));
        int sum = 0;
        for(int i = n - 2 ; i >= 0 ; i--) {
            for(int j = m - 2 ; j > 0 ; j--) {
                if(!grid[i][j]) continue;
                if(dp2[i + 1][j - 1] && dp2[i + 1][j + 1] && grid[i + 1][j]) dp2[i][j] = min(dp2[i + 1][j - 1] , dp2[i + 1][j + 1]) + 1;
                else if(grid[i + 1][j - 1] && grid[i + 1][j] && grid[i + 1][j + 1]) dp2[i][j] = 1;
                sum += dp2[i][j];
            }
        }
        for(int i = 1 ; i < n ; i++) {
            for(int j = 1 ; j < m - 1 ; j++) {
                if(!grid[i][j]) continue;
                if(dp1[i - 1][j - 1] && dp1[i - 1][j + 1] && grid[i - 1][j]) dp1[i][j] = min(dp1[i - 1][j - 1] , dp1[i - 1][j + 1]) + 1;
                else if(grid[i - 1][j - 1] && grid[i - 1][j] && grid[i - 1][j + 1]) dp1[i][j] = 1;
                sum += dp1[i][j];
            }
        }
        return sum;
    }
};