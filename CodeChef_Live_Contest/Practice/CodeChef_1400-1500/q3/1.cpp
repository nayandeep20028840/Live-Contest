/*#include<bits/stdc++.h>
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
    int n;
    cin >> n;
    int a[n],b[n];
    int count[n]{0};
    int i,j;
    for( i=0;i<n;i++){
        cin >> a[i];
    }
    for( j=0;j<n;j++){
        cin >> b[j];
    }
    for(int h=0;h<n;h++){
        for(int k=a[h];k<=b[h];k++){
            count[k]++;
        }
    }
    //int max=0;
    for(int y=0;y<n;y++){
    for(int u=0;u<b[y];u++){
        if(count[u] < count[u+1]){
            count[u] = count[u+1];
        }
    }}
    cout << count[] << endl;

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
}*/