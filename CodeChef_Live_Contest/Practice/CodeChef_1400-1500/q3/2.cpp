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
 
char convertIntToChar(int num) {
char ch = 'a'+num;
return ch;
}

void solve(){
    int n;
    cin >> n;
    vector<pair<int,int>> p;
    for(int i = 0; i < n; i++) {
        int arrival;
        cin >> arrival;
        p.pb({arrival,1});
    }
    for(int i = 0; i < n; i++){
        int departure;
        cin >> departure;
        p.pb({departure,0});
    }
    sort(p.begin(),p.end());
    int ans = 0,count = 0;
    for(pair<int,int> i: p){
        if(i.second == 0)
            count-=1;
        else
            count+=1;
        ans = max(ans,count);
    }
    cout << ans << "\n";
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