#include "bits/stdc++.h"
using namespace std;
#define int long long
#ifdef LOCAL
#define watch(x) cout << #x << ':' << x << ' ';
#else
#define watch(x) 0
#endif
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define mod 1000000007
#define pb push_back
#define ff first
#define ss second
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;

void init() {
#ifdef LOCAL
	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);
	freopen("err.txt", "w", stderr);
#endif
}

int n, total;
vector<vector<int>> dp, v;

int solve(int i, int won) {
	if (i == n) { // base case very important.
		if (won * 2 > total) {
			return 0;
		}
		return 1e15; // most important part of the code.
	}

	if (dp[i][won] != -1) return dp[i][won];

	int ans = 0;

	if (v[i][0] > v[i][1]) {
		ans = solve(i + 1, won + v[i][2]);
	}
	else {
		int x = (v[i][0] + v[i][1]) / 2 + 1 - v[i][0];
		ans = min(solve(i + 1, won), solve(i + 1, won + v[i][2]) + x);
	}

	return dp[i][won] = ans;
}

int32_t main()
{
	IOS;
	init();
	int t = 1;
	// cin >> t;

	while (t--) {
		// int n;
		cin >> n;

		v = vector<vector<int>> (n, vector<int>(3));
		// int ans = 0, total = 0, won = 0;
		total = 0;

		for (int i = 0; i < n; i++) {
			cin >> v[i][0] >> v[i][1] >> v[i][2];
			total += v[i][2];

			// if (v[i][0] > v[i][1]) {
			// won += v[i][2];
			// }
		}

		// watch(won); watch(total);
		// if (won * 2 > total) {
		// 	cout << 0 << "\n";
		// 	continue;
		// }

		dp = vector<vector<int>> (n + 1, vector<int>(total + 1, -1));

		cout << solve(0, 0) << "\n";

	}
	return 0;
}