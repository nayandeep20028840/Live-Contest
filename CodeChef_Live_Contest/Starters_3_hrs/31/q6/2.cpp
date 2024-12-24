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
#define readv             for(ll i=0;i<n;i++) cin>>v[i]
#define reada             for(ll i=0;i<n;i++) cin>>a[i]
#define all(x)            (x).begin(),(x).end()
#define allr(x)           (x).rbegin(),(x).rend()
#define uniq(v)           (v).erase(unique(all(v)),(v).end())
#define sz(x)             (int)((x).size())
#define fr                first
#define sc                second
#define pii               pair<int,int>
#define rep(i,a,b)        for(int i=a;i<b;i++)
#define mem1(a)           memset(a,-1,sizeof(a))
#define mem0(a)           memset(a,0,sizeof(a))
#define ppc               __builtin_popcount
#define ppcll             __builtin_popcountll
#define Pi                3.1415926535897932384626
 
void solve(){
    int n;
    cin>>n;
    if(n==1 or n==2){
        std::cout << 0 << std::endl;
        return;
    }
    if(n==3){
        std::cout << 1 << std::endl;
        return;
    }
    int sub=0;
    int prev=0;
    int ans=0;
    for(int i=0;i<n;i++){
        if(pow(2,i+1)>n){
            ans=0;
            for(int j=0;j<i;j++){
                ans+= (pow(2,j)-1);
            }
            sub = ans + (n-pow(2,i));
            break;
        }
    }
    std::cout << sub << std::endl;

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