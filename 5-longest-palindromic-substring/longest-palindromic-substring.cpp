class Solution {
public:
    int dp[1001][1001];
    bool solve(string& s, int i, int j) {
        
        if (i >= j) {
            return true;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        if (s[i] != s[j]) {
            dp[i][j] = 0;
        } else {
            dp[i][j] = solve(s, i + 1, j - 1);
        }

        return dp[i][j];
    }

    string longestPalindrome(string s) {
        memset(dp, -1, sizeof(dp));

        int n = s.length();
        int max_len = 0;
        int start_pnt = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                int len = i - j + 1;

                if (len > max_len && solve(s, j, i)) {
                    start_pnt = j;
                    max_len = len;
                }
            }
        }

        return s.substr(start_pnt, max_len);
    }
};