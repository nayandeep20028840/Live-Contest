#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

const int MOD = 1000000007 ; // 998244353 
#define inf   1000000000000000000 // 18 zero's // LLONG_MAX = 9223372036854775807 - 19 digits
#define int   long long
#define nl    "\n"

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return ((long long)a / (long long)GCD(a, b) * (long long)b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.first != b.first){return a.first < b.first ;}return a.second > b.second ;}

bool solve(){
    int n,c;
    cin>>n>>c;
    vector<int>a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    vector<vector<int>>mat(n,vector<int>(n,inf));
    for(int i=0;i<n;++i){
        for(int j=0;j<n;++j){
            mat[i][j]=(a[i]*a[j]);
        }
    }
    // for(int i=0;i<n;++i){
    //     for(int j=0;j<n;++j){
    //         cout<<mat[i][j]<<" ";
    //     }
    //     cout<<nl;
    // }
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
    vector<vector<int>>vispair(n,vector<int>(n,0));
    vispair[0][0]=1;
    for(int i=1;i<n;++i){
        vispair[i][i]=1;
        pq.push({mat[0][i],{0,i}});
    }
    while(!pq.empty()){
        auto it = pq.top();
        pq.pop();
        int val=it.first;
        int parent=it.second.first;
        int child=it.second.second;
        // cout<<val<<" "<<parent<<" "<<child<<" "<<c<<nl;
        if(val<=c){
            c-=val;
            vispair[parent][child]=1;
            vispair[child][parent]=1;
            for(int i=0;i<n;++i){
                if(vispair[child][i]==0){
                    pq.push({mat[child][i],{child,i}});
                }
            }
        }
    }
    // for(int i=0;i<n;++i){
    //     for(int j=0;j<n;++j){
    //         cout<<vispair[i][j]<<" ";
    //     }
    //     cout<<nl;
    // }
    vector<vector<int>>adj(n);
    for(int i=0;i<n;++i){
        for(int j=i+1;j<n;++j){
            if(vispair[i][j]==0){
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }
    vector<int>vis(n,0);
    function<void(int,int)> dfs=[&](int child,int parent)->void{
        vis[child]=1;
        for(auto &i: adj[child]){
            if(i==parent || vis[i]==1) continue;
            dfs(i,child);
        }
    };
    dfs(0,-1);
    int ans=0;
    for(int i=0;i<n;++i){
        if(vis[i]==1){
            ans+=1;
        }
    }
    cout<<ans<<nl;
    return true ;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
//#ifndef ONLINE_JUDGE
//    freopen("input.txt","r",stdin);
//    freopen("output.txt","w",stdout);
//    freopen("error.txt", "w", stderr);
//#endif 
    int t ;
    cin >> t ;  
    //int count = 1 ;

    while (t--){
        //cout << "Case #" << count << ": ";
        if(solve()){
            //count++ ;
        }else{
            // no 
        }
    }
    return 0 ;
}


