class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        vector<vector<int>> dp(m,vector<int>(n));
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                dp[i][j] = grid[i][j];
                if(i<m-1 && j<n-1 && j>0 && dp[i+1][j+1] && dp[i+1][j-1] && grid[i][j] && dp[i+1][j]){
                    int mn = min(min(dp[i+1][j-1],dp[i+1][j+1]),dp[i+1][j]);
                    dp[i][j] = mn+1;
                    ans+=(dp[i][j]-1);
                }
            }
        }
        vector<vector<int>> dp2(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                dp2[i][j] = grid[i][j];
                if(i>0 && j<n-1 && j>0 && dp2[i-1][j+1] && dp2[i-1][j-1] && grid[i][j] && dp2[i-1][j]){
                    int mn = min(min(dp2[i-1][j-1],dp2[i-1][j+1]),dp2[i-1][j]);
                    dp2[i][j] = mn+1;
                    ans+=(dp2[i][j]-1);
                }
            }
        }
        return ans;
    }
};