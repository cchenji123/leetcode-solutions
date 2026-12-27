class Solution {
public:
    int solve(vector<vector<int>>& players, int index, int prev,
              vector<vector<int>>& dp) {

        if(index >= players.size()) {
            return 0;
        }

        if(dp[index][prev + 1] != -1) {
            return dp[index][prev + 1];
        }

        int take = 0;

        if(prev == -1 || players[index][1] >= players[prev][1]) {
            take = players[index][1] +
                   solve(players, index + 1, index, dp);
        }
        int dontake = solve(players, index + 1, prev, dp);


        return dp[index][prev + 1] = max(take, dontake);
    }

    int bestTeamScore(vector<int>& scores, vector<int>& ages) {

        int n = scores.size();


        vector<vector<int>> players;

        for(int i = 0; i < n; i++) {
            players.push_back({ages[i], scores[i]});
        }

        sort(players.begin(), players.end());
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));

        return solve(players, 0, -1, dp);
    }
};