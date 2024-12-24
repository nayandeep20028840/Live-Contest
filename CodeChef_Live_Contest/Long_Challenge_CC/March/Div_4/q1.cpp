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
    unsigned long long n;
    cin >> n;
    unsigned int count =0 ;
    string s;
    for(int i=0;i<n;i++){
        cin >> s;
    }
        int num = stoi(s);

        int t = __builtin_popcountll(num) ;
        
        for (int j = 1; j <= s.size(); j = j<<1){
            if ((j & num) == 0){
                count++; 
            }   
        }
        if(t>count){
            cout << "0" << endl;
        }else{
            cout << (count)+2 << endl;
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