
#include <iostream>
#include <climits>
using namespace std;

int coinChange(int coins[], int n, int amount) {

    int dp[amount + 1];

    for (int i = 0; i <= amount; i++) {
        dp[i] = INT_MAX;
    }

    dp[0] = 0;

    for (int i = 1; i <= amount; i++) {
        for (int j = 0; j < n; j++) {

            if (coins[j] <= i && dp[i - coins[j]] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coins[j]] + 1);
            }

        }
    }

    return (dp[amount] == INT_MAX) ? -1 : dp[amount];
}

int main() {

    int coins[] = {1, 2, 5, 8};
    int n = 4;
    int amount = 10;

    cout << "Minimum coins needed: "
         << coinChange(coins, n, amount);

    return 0;
}
