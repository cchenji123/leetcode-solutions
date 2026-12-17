#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int solve(int index, vector<int>& points, vector<int>& dp) {

      
        if (index >= points.size()) {
            return 0;
        }

       
        if (dp[index] != -1) {
            return dp[index];
        }

        int take = points[index] + solve(index + 2, points, dp);

        
        int dontTake = solve(index + 1, points, dp);

        return dp[index] = max(take, dontTake);
    }

    int deleteAndEarn(vector<int>& nums) {

        int maxi = *max_element(nums.begin(), nums.end());

        vector<int> points(maxi + 1, 0);

        for (int x : nums) {
            points[x] += x;
        }

        vector<int> dp(maxi + 1, -1);

        return solve(0, points, dp);
    }


int main() {

    Solution obj;

    vector<int> nums = {2, 2, 3, 3, 3, 4};

    cout << obj.deleteAndEarn(nums) << endl;

    return 0;
}
};