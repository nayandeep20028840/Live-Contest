#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef pair<int, int> pll;
typedef vector<int> vi;
typedef vector<long long int> vll;

void PerformOp()
{

  ll n;
  cin >> n;
  string s;
  cin >> s;

  ll o = 0, z = 0;
  for (auto i : s)
  {
    if (i == '0')
      z++;
    else
      o++;
  }

  if (o == 0 || z == 0)
  {
    cout << n << " " << 0 << endl;
    return;
  }

  vector<vector<ll>> res;
  ll len = n;
  if (o == z)
  {
  }
  else if (o < z)
  {
    ll todel = z - o;

    for (ll i = 0; i < s.size() - 1 && todel;)
    {
      if ((s[i] == '0' && s[i + 1] == '1') || (s[i] == '1' && s[i + 1] == '0'))
      {
        s = s.substr(0, i) + s.substr(i + 1);
        s[i] = '1';
        todel--;
        z--;
        res.push_back({i, i + 1, 1});
      }
      else
        i++;
    }
    for (ll i = s.size() - 1; i > 0 && todel;)
    {
      if ((s[i] == '0' && s[i - 1] == '1') || (s[i] == '1' && s[i - 1] == '0'))
      {
        s = s.substr(0, i) + s.substr(i + 1);
        s[i - 1] = '1';
        todel--;
        z--;
        res.push_back({i - 1, i, 1});
      }
      else
        i--;
    }
  }
  else
  {
    ll todel = o - z;

    for (ll i = 0; i < s.size() - 1 && todel;)
    {
      if ((s[i] == '0' && s[i + 1] == '1') || (s[i] == '1' && s[i + 1] == '0'))
      {
        s = s.substr(0, i) + s.substr(i + 1);
        s[i] = '0';
        todel--;
        o--;
        res.push_back({i, i + 1, 0});
      }
      else
        i++;
    }

    for (ll i = s.size() - 1; i > 0 && todel;)
    {
      if ((s[i] == '0' && s[i - 1] == '1') || (s[i] == '1' && s[i - 1] == '0'))
      {
        s = s.substr(0, i) + s.substr(i + 1);
        s[i - 1] = '0';
        todel--;
        o--;
        res.push_back({i - 1, i, 0});
      }
      else
        i--;
    }
  }

  n = o + z;
  len = 1;
  res.push_back({0, n - 1, 1});

  cout << len << " " << res.size() << endl;
  for (auto i : res)
  {
    cout << i[0] + 1 << " " << i[1] + 1 << " " << i[2] << endl;
  }
}

signed main()
{
  ios_base ::sync_with_stdio(0);
  cin.tie(0);
  int t = 1;
  cin >> t;
  while (t--)
  {

    PerformOp();
  }
}