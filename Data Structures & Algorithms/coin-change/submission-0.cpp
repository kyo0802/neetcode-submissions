class Solution {
public:
    int dfs(vector<int>& coins, int amount,vector<int>& memo) {
        // Base case
        if (amount == 0) return 0;

        if (memo[amount] != -1)
            return memo[amount];

        int best = INT_MAX;
        
        for (int coin : coins) {
            if (coin > amount) continue;

            int next = dfs(coins, amount - coin, memo);

            if (next != INT_MAX) {
                best = min(best, next + 1);
            }
        }
        memo[amount] = best;

        return best;

    }
    int coinChange(vector<int>& coins, int amount) {

        vector<int> memo(amount + 1, -1);
        int ans = dfs(coins, amount,memo);
        
        return ans == INT_MAX ? -1 : ans;
    }
};
