#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// Policy based data structures(PBDS) C++ STL
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// order_of_key(k): returns count of elements strictly smaller than k 
// Time complexity: O(logn) for both
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T > using Tree_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
template<class T > using Tree_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

#define nl                "\n"
#define ll                long long
#define int               ll
#define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
#define yes               cout << "YES" << nl;
#define no                cout << "NO" << nl;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl; } 
#define pb                push_back
#define bpp               __builtin_popcountll
#define inf               1000000000000000000 // 18 zero's
#define Pi                3.1415926535897932384626
#define EPS               1e-9

const int MOD = 1000000007 ; // 998244353 
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor 
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2) ;} 
bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

bool solve(){
    int n ;
    cin >> n ;
    vector<pair<int , int > > adj[n] ;
    for(int i = 0 ; i < n - 1 ; ++i){
        int a , b , x ;
        cin >> a >> b >> x ;
        x -= 1 ;
        adj[i].pb({i + 1 , a}) ;
        // adj[i + 1].pb({i , a}) ;
        adj[i].pb({x , b}) ;
        // adj[x].pb({i , b}) ;
    }
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int > dis(n , inf) ;
    vector<int > vis(n , 0) ;
    vis[0] = 1 ;
    dis[0] = 0 ;
    pq.push({0 , 0}) ;
    // cout << adj[1].size() << nl ;
    for(auto &child : adj[1]){
        // cout << child.F << " " << child.S << nl ;
    }
    while(!pq.empty()){
        int d = pq.top().F ;
        int node = pq.top().S ;
        pq.pop() ;
        vis[node] = 1 ;
        if(node == n - 1) break ;
        for(auto &child : adj[node]){
            // cout << node << " " << child.F << " " << child.S << " " << dis[child.F] << nl ;
            if(dis[child.F] > d + child.S){
                dis[child.F] = d + child.S ;
                pq.push({dis[child.F] , child.F}) ;
            }
        }
    }
    cout << dis[n - 1] << nl ;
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
    int t = 1 ;

    while (t--){
        //cout << "Case #" << count << ": ";
        if(solve()){
            
        }else{
            
        }
    }
    return 0 ;
}







// #include<bits/stdc++.h> 
// using namespace std; 
// #pragma GCC optimize("O3")
// #pragma GCC optimize("Ofast")
// #pragma GCC optimize("unroll-loops")
// #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// // Policy based data structures(PBDS) C++ STL
// // find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// // order_of_key(k): returns count of elements strictly smaller than k 
// // Time complexity: O(logn) for both
// #include <ext/pb_ds/assoc_container.hpp> 
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace __gnu_pbds;
// template<class T > using Tree_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
// template<class T > using Tree_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

// #define nl                "\n"
// #define ll                long long
// #define int               ll
// #define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
// #define yes               cout << "YES" << nl;
// #define no                cout << "NO" << nl;
// #define all(v)            v.begin(),v.end()
// #define F                 first
// #define S                 second
// #define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl;
// #define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl; } 
// #define pb                push_back
// #define bpp               __builtin_popcountll
// #define inf               1000000000000000000 // 18 zero's
// #define Pi                3.1415926535897932384626
// #define EPS               1e-9

// const int MOD = 1000000007 ; // 998244353 
// mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

// int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor 
// int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
// int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
// int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
// int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
// int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
// int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
// long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
// int modinv(int x){return modpower(x , MOD - 2) ;} 
// bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
// bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}
// int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

// bool solve(){
//     int n ;
//     cin >> n ;
//     vector<vector<int > > v ;
//     for(int i = 0 ; i < n - 1 ; ++i){
//         int a , b , x ;
//         cin >> a >> b >> x ;
//         v.pb({a , b , x}) ;
//     }
//     vector<int > dp(n + 1 , inf) ;
//     dp[0] = 0 ;
//     for(int i = 0 ; i < n - 1 ; ++i){
//         dp[v[i][2] - 1] = min(dp[v[i][2] - 1] , dp[i] + v[i][1]) ;
//         dp[i + 1] = min(dp[i + 1] , dp[i] + v[i][0]) ;
//     }
//     for(int i = n - 2 ; i >= 0 ; --i){
//         // dp[i + 1] = min(dp[i + 1] , dp[i] + v[i][0]) ;
//         dp[v[i][2] - 1] = min(dp[v[i][2] - 1] , dp[i] + v[i][1]) ;
//     }
//     for(int i = 0 ; i < n - 1 ; ++i){
//         // dp[i + 1] = min(dp[i + 1] , dp[i] + v[i][0]) ;
//         dp[v[i][2] - 1] = min(dp[v[i][2] - 1] , dp[i] + v[i][1]) ;
//     }
//     // check1(dp)
//     cout << dp[n - 1] << nl ;
//     return true ;
// }


// int32_t main()
// {
//     ios_base::sync_with_stdio(false); cin.tie(NULL);
// //#ifndef ONLINE_JUDGE
// //    freopen("input.txt","r",stdin);
// //    freopen("output.txt","w",stdout);
// //    freopen("error.txt", "w", stderr);
// //#endif 
//     int t = 1 ;

//     while (t--){
//         //cout << "Case #" << count << ": ";
//         if(solve()){
            
//         }else{
            
//         }
//     }
//     return 0 ;
// }




