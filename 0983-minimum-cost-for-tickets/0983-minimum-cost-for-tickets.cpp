class Solution {
public:

    int nextindex(vector<int>& days, int index, int duration) {
        int i = index;

        while(i < days.size() && days[i] < days[index] + duration) {
            i++;
        }

        return i;
    }

    int solve(vector<int>& days, vector<int>& costs, int index,vector<int>&dp) {

        if(index >= days.size()) {
            return 0;
        }
        if(dp[index]!=-1){
            return dp[index];
        }

        int a = costs[0] + solve(days, costs, nextindex(days, index, 1),dp);
        int b = costs[1] + solve(days, costs, nextindex(days, index, 7),dp);
        int c = costs[2] + solve(days, costs, nextindex(days, index, 30),dp);

        dp[index]= min(a, min(b, c));
        return dp[index];
    }

    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n=days.size();

        vector<int>dp(n+1,-1);

       int ans= solve(days, costs, 0,dp);
       return ans;
    }
};