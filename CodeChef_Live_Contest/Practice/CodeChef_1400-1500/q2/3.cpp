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
    string p1, p2;
    cin >> p1 >> p2;
    string x=p1+p2;
    int n;
    cin >> n;
    string A[n];
    for(int i=0;i<n;i++){   
        cin>>A[i];
    }
    string y="";
    for(int i=0;i<n;i++){
        y+=A[i]; 
    }
    map<char,int> mp;
    for(int i=0;i<x.length();i++){
        mp[x[i]]++;
    }
    
    for(int i=0;i<y.length();i++){
          if(mp[y[i]]==0){
            cout<<"NO"<<endl;
                return;
        }
         mp[y[i]]--;
    }
    cout<<"YES"<<endl;
    return;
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