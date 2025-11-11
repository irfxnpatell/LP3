/*
Assignment 2 (DAA)
0/1 Knapsack using Dynamic Programming
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter number of items: ";
    cin >> n;

    vector<int> value(n), weight(n);

    cout << "Enter values of items:\n";
    for (int i = 0; i < n; i++) {
        cin >> value[i];
    }

    cout << "Enter weights of items:\n";
    for (int i = 0; i < n; i++) {
        cin >> weight[i];
    }

    int W;
    cout << "Enter capacity of knapsack: ";
    cin >> W;

    // DP table
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    // Filling DP table
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (weight[i - 1] <= w) {
                dp[i][w] = max(value[i - 1] + dp[i - 1][w - weight[i - 1]], dp[i - 1][w]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // Display DP Table
    cout << "\nDP Table:\n";
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            cout << setw(5) << dp[i][w];
        }
        cout << endl;
    }

    cout << "\nMaximum Profit = " << dp[n][W] << endl;
    cout << "Time Complexity: O(n * W)\n";
    cout << "Space Complexity: O(n * W)\n";

    return 0;
}
