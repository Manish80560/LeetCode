class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp (m, vector<int>(n, -1));
        // return solve(m-1, n-1, dp);
        return solve(0, 0, m, n, dp);
    }
    int solve(int i, int j, int m, int n, vector<vector<int>>& dp){

        // if(i == 0 && j == 0){
        //     return 1;
        // }

        // if(i < 0 || j < 0){
        //     return 0;
        // }


         if (i == m - 1 && j == n - 1) {
            return 1;
        }
        
        // Out of grid boundaries (use OR, not AND)
        if (i >= m || j >= n) {
            return 0;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        // int up = solve(i-1, j, dp);
        // int left = solve(i, j- 1, dp);

        int down = solve(i+1, j, m, n, dp);
        int right = solve(i, j+1, m, n, dp);

        return dp[i][j] = down + right;
    }
};