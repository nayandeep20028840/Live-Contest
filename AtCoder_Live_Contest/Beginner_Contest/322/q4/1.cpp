#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1e9;

int main() {
    int N, K, P;
    cin >> N >> K >> P;

    vector<int> costs(N);
    vector<vector<int>> stacks(N, vector<int>(K));

    for (int i = 0; i < N; ++i) {
        cin >> costs[i];
        for (int j = 0; j < K; ++j) {
            cin >> stacks[i][j];
        }
    }

    vector<int> req(K + 1, P);
    vector<vector<int>> dp(N + 1, vector<int>(2, INF));

    // Base case: To achieve 0 parameters with 0 development plans, the cost is 0.
    dp[0][0] = 0;

    for (int i = 0; i < N; ++i) {
        for (int taken = 0; taken <= 1; ++taken) {
            // Calculate the cost if we pick the i-th development plan.
            if (taken == 0) {
                int pick_cost = 0;
                for (int j = 0; j < K; ++j) {
                    req[j] -= stacks[i][j];
                    pick_cost += costs[i];
                }

                for (int j = 0; j <= P; ++j) {
                    if (dp[i][j] != INF) {
                        dp[i + 1][j + 1] = min(dp[i + 1][j + 1], dp[i][j] + pick_cost);
                    }
                }

                for (int j = 0; j < K; ++j) {
                    req[j] += stacks[i][j];
                }
            }

            // Calculate the cost if we don't pick the i-th development plan.
            dp[i + 1][taken] = min(dp[i + 1][taken], dp[i][taken]);
        }
    }

    int t = dp[N][0];

    if (t >= INF) {
        cout << -1 << endl;
    } else {
        cout << t << endl;
    }

    return 0;
}
