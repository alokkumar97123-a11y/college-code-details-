#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minCoins(const vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, 1e9);
    dp[0] = 0;
    for (int c : coins) {
        for (int i = c; i <= amount; i++) {
            dp[i] = min(dp[i], dp[i - c] + 1);
        }
    }
    return dp[amount] >= 1e9 ? -1 : dp[amount];
}

int countWays(const vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, 0);
    dp[0] = 1;
    for (int c : coins) {
        for (int i = c; i <= amount; i++) {
            dp[i] += dp[i - c];
        }
    }
    return dp[amount];
}

int main() {
    vector<int> coins = {1, 2, 5};
    int amount = 11;
    cout << "Coins: {1, 2, 5}, Target Amount: " << amount << "\n";
    cout << "Minimum Coins Required : " << minCoins(coins, amount) << "\n";
    cout << "Total Number of Ways   : " << countWays(coins, amount) << "\n";
    return 0;
}
