#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();

        vector<vector<int>> dp = matrix;

        for (int i = 1; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int best = dp[i-1][j];

                if (j > 0)
                    best = min(best, dp[i-1][j-1]);

                if (j < n-1)
                    best = min(best, dp[i-1][j+1]);

                dp[i][j] = matrix[i][j] + best;
            }
        }

        int ans = dp[n-1][0];

        for (int j = 1; j < n; j++) {
            ans = min(ans, dp[n-1][j]);
        }

        return ans;
    }
};