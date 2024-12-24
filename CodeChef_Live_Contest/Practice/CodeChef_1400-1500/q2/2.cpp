#include<bits/stdc++.h>
using namespace std;
 
#define ll                long long
#define ld                long double
#define mp                make_pair
#define pb                push_back
#define ppb               pop_back
#define pf                push_front
#define ppf               pop_front
#define lb                lower_bound
#define ub                upper_bound
#define all(x)            (x).begin(),(x).end()
#define allr(x)           (x).rbegin(),(x).rend()
#define sz(x)             (int)((x).size())
#define fr                first
#define sc                second
#define pii               pair<int,int>
#define rep(i,a,b)        for(int i=a;i<b;i++)
#define mem1(dp)          memset(dp,-1,sizeof(dp))
#define ppc               __builtin_popcount
#define ppcll             __builtin_popcountll
#define Pi                3.1415926535897932384626
 
void solve(){
    int count[26]={0};
    string a,b;
    cin>>a>>b;
    for (int i=0;i<a.length();i++)
    {
        count[a[i]-97]++;
    }
    for (int i=0;i<b.length();i++)
    {
        count[b[i]-97]++;
    }
    bool flag=true;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        string c;
        cin>>c;
        for (int j=0;j<c.length();j++)
        {
            if (count[c[j]-97]>0)
            {
                count[c[j]-97]--;
            }
            else
            {
                flag=false;
                break;
            }
        }
    }
    if (flag)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}
 
 
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);cout.tie(NULL);


    int t;
    cin >> t;

    while (t--){
        solve();
    }

    return 0;
}