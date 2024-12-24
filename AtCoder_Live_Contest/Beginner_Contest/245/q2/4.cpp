#pragma GCC optimize("O3,unroll-loops")
#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
 
using namespace std;
using namespace __gnu_pbds;
 
#define f first
#define s second
#define pb push_back
#define ll long long
#define int long long
#define ld long double
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define vec vector
 
using pii = pair<int, int>;
 
//using oset = tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>;
 
const int mod = 998244353;
const ll inf = 1e18;
const int N = 1e5 + 10;
const ld eps = 1e-3;
 
void solve()
{
    int n;
    cin >> n;
    vec<bool> used(2e3 + 10);
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        used[a] = true;
    }
    for (int x = 0; ; x++)
    {
        if (!used[x])
        {
            cout << x;
            return;
        }
    }
}
 
int32_t main()
{
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
//    cin >> t;
    while (t--)
        solve();
    return 0;
}