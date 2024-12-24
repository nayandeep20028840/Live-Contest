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
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; // for pairs only define simply by ordered_set s
typedef tree<pair<int, int>, null_type, less_equal<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
template<class T >using Tree_SET = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
template<class T >using Tree_MULTISET = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << "\n";
#else
#define debug(x)
#endif

void _print(long long t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(long double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

#define nl                "\n"
#define ll                long long // typedef array<int , 2> p ; pair h ye
#define int               ll
#define ld                long double
#define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
#define yes               cout << "YES" << nl ;
#define no                cout << "NO" << nl ;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
#define check3(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S<<nl; } 
#define check4(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S.F<<" "<<i.S.S<<nl; }
#define pb                push_back
#define lb                lower_bound
#define ub                upper_bound
#define bpp               __builtin_popcountll
#define inf               1000000000000000000 // 18 zero's
#define Pi                3.1415926535897932384626
#define EPS               1e-9

const int MOD = 1000000007 ; // 998244353 
const int LOG = 21 ;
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
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i * i <= n; ++i){if(isPrime[i] == true){for(int j = 2 * i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;} // Time Complexity - O(n * sqrt(n) * log(n)) 
vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;} // can be calculated in O(n) 
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

bool solve(){
    string s ;
    cin >> s ;
    int n = s.size() ;
    vector<vector<int > > dp(n + 1 , vector<int > (4 , -1)) ;
    function<int(int,int)> func=[&](int i,int take)->int{
        if(i >= n){
            if(take == 1 || take == 2) return 1 ;
            return 0 ;
        }
        if(dp[i][take] != -1) return dp[i][take] ;
        int ans = 0 ;
        if(take == 0){
            ans += func(i + 1 , take) ;
            if(s[i] == 'a'){
                ans += func(i + 1 , take + 1) ;
            }
        }
        else if(take == 1){
            ans += func(i + 1 , take) ;
            if(s[i] == 'a'){
                ans += func(i + 1 , take) ;
            }
            else{
                ans += func(i + 1 , take + 1) ;
            }
        }
        else if(take == 2){
            ans += func(i + 1 , take) ;
            if(s[i] == 'a'){
                ans += func(i + 1 , take + 1) ;
            }
        }
        else{
            ans += func(i + 1 , take) ;
            if(s[i] == 'b'){
                ans += func(i + 1 , 2) ;
            }
        }
        ans %= MOD ;
        return dp[i][take] = ans ;
    };
    cout << func(0 , 0) << nl ;
    return true ;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("Error.txt", "w", stderr);
#endif 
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



 // Talk is Cheap. Show me the code 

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
// typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; // for pairs only define simply by ordered_set s
// typedef tree<pair<int, int>, null_type, less_equal<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
// template<class T >using Tree_SET = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
// template<class T >using Tree_MULTISET = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

// #ifndef ONLINE_JUDGE
// #define debug(x) cerr << #x <<" "; _print(x); cerr << "\n";
// #else
// #define debug(x)
// #endif

// void _print(long long t) {cerr << t;}
// void _print(string t) {cerr << t;}
// void _print(char t) {cerr << t;}
// void _print(long double t) {cerr << t;}

// template <class T, class V> void _print(pair <T, V> p);
// template <class T> void _print(vector <T> v);
// template <class T> void _print(set <T> v);
// template <class T, class V> void _print(map <T, V> v);
// template <class T> void _print(multiset <T> v);
// template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
// template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// #define nl                "\n"
// #define ll                long long // typedef array<int , 2> p ; pair h ye
// #define int               ll
// #define ld                long double
// #define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
// #define yes               cout << "YES" << nl ;
// #define no                cout << "NO" << nl ;
// #define all(v)            v.begin(),v.end()
// #define F                 first
// #define S                 second
// #define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
// #define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
// #define check3(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S<<nl; } 
// #define check4(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S.F<<" "<<i.S.S<<nl; }
// #define pb                push_back
// #define lb                lower_bound
// #define ub                upper_bound
// #define bpp               __builtin_popcountll
// #define inf               1000000000000000000 // 18 zero's
// #define Pi                3.1415926535897932384626
// #define EPS               1e-9

// const int MOD = 1000000007 ; // 998244353 
// const int LOG = 21 ;
// mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

// int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
// int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
// int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
// int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
// int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
// long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
// int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
// int modinv(int x){return modpower(x , MOD - 2) ;} 
// bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
// bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
// vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i * i <= n; ++i){if(isPrime[i] == true){for(int j = 2 * i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;} // Time Complexity - O(n * sqrt(n) * log(n)) 
// vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;} // can be calculated in O(n) 
// vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
// vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
// int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
// int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

// bool solve(){
//     string s ;
//     cin >> s ;
//     int n = s.size() ;
//     int dp[n + 1][2][2] ;
//     for(int i = 0 ; i <= n ; ++i){
//         for(int j = 0 ; j < 2 ; ++j){
//             for(int k = 0 ; k < 2 ; ++k){
//                 dp[i][j][k] = 0 ;
//             }
//         }
//     }
//     for(int i = 1 ; i <= n ; ++i){
//         if(s[i - 1] == 'a'){
//             dp[i][0][0] += dp[i - 1][0][0] + 1 ;
//             dp[i][0][1] = dp[i - 1][1][0] ;
//             dp[i][1][0] = dp[i - 1][1][0] ;
//         }
//         else{
//             dp[i][1][0] += dp[i - 1][0][0] ;
//             dp[i][1][0] += dp[i - 1][0][1] ;
//             dp[i][0][1] = dp[i - 1][0][1] ;
//             dp[i][0][0] = dp[i - 1][0][0] ;
//         }
//     }
//     // for(int i = 1 ; i <= n ; ++i){
//     //     cout << dp[i][1][0] << " " << dp[i][1][1] << nl ;
//     // }
//     reverse(all(s)) ;
//     int ndp[n + 1][2][2] ;
//     for(int i = 0 ; i <= n ; ++i){
//         for(int j = 0 ; j < 2 ; ++j){
//             for(int k = 0 ; k < 2 ; ++k){
//                 ndp[i][j][k] = 0 ;
//             }
//         }
//     }
//     for(int i = 1 ; i <= n ; ++i){
//         if(s[i - 1] == 'a'){
//             ndp[i][0][0] += ndp[i - 1][0][0] + 1 ;
//             ndp[i][0][1] = ndp[i - 1][1][0] ;
//             ndp[i][1][0] = ndp[i - 1][1][0] ;
//         }
//         else{
//             ndp[i][1][0] += ndp[i - 1][0][0] ;
//             ndp[i][1][0] += ndp[i - 1][0][1] ;
//             ndp[i][0][1] = ndp[i - 1][0][1] ;
//             ndp[i][0][0] = ndp[i - 1][0][0] ;
//         }
//     }
//     // for(int i = 1 ; i <= n ; ++i){
//     //     cout << ndp[i][0] << " " << ndp[i][1] << nl ;
//     // }
//     int ans = 0 ;
//     reverse(all(s)) ;
//     for(int i = 1 ; i <= n ; ++i){
//         if(s[i - 1] == 'b'){
//             int pf = dp[i][0][0] + dp[i][0][1] ;
//             int sf = ndp[i][0][0] + ndp[i][0][1] ;
//             ans += modpower(2 , pf + sf) ;
//             int t = modpower(2 , sf) ;
//             ans = mod_SUBTRACTION(ans , t + 1 , MOD) ;
//         }
//     }
//     // cout << ans << nl ;
//     int t = modpower(2 , dp[n][0][0]) - 1 ;
//     ans = mod_ADDITION(ans , t , MOD) ;
//     cout << ans << nl ;
//     return true ;
// }


// int32_t main()
// {
//     ios_base::sync_with_stdio(false); cin.tie(NULL);
// #ifndef ONLINE_JUDGE
//     freopen("Error.txt", "w", stderr);
// #endif 
// //#ifndef ONLINE_JUDGE
// //    freopen("input.txt","r",stdin);
// //    freopen("output.txt","w",stdout);
// //    freopen("error.txt", "w", stderr);
// //#endif 
//     int t ;
//     cin >> t ;  
//     //int count = 1 ;

//     while (t--){
//         //cout << "Case #" << count << ": ";
//         if(solve()){
//             //count++ ;
//         }else{
//             // no 
//         }
//     }
//     return 0 ;
// }



//  // Talk is Cheap. Show me the code 


// // #include<bits/stdc++.h> 
// // using namespace std; 
// // #pragma GCC optimize("O3")
// // #pragma GCC optimize("Ofast")
// // #pragma GCC optimize("unroll-loops")
// // #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// // // Policy based data structures(PBDS) C++ STL
// // // find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// // // order_of_key(k): returns count of elements strictly smaller than k 
// // // Time complexity: O(logn) for both
// // #include <ext/pb_ds/assoc_container.hpp> 
// // #include <ext/pb_ds/tree_policy.hpp>
// // using namespace __gnu_pbds;
// // typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; // for pairs only define simply by ordered_set s
// // typedef tree<pair<int, int>, null_type, less_equal<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
// // template<class T >using Tree_SET = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
// // template<class T >using Tree_MULTISET = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

// // #ifndef ONLINE_JUDGE
// // #define debug(x) cerr << #x <<" "; _print(x); cerr << "\n";
// // #else
// // #define debug(x)
// // #endif

// // void _print(long long t) {cerr << t;}
// // void _print(string t) {cerr << t;}
// // void _print(char t) {cerr << t;}
// // void _print(long double t) {cerr << t;}

// // template <class T, class V> void _print(pair <T, V> p);
// // template <class T> void _print(vector <T> v);
// // template <class T> void _print(set <T> v);
// // template <class T, class V> void _print(map <T, V> v);
// // template <class T> void _print(multiset <T> v);
// // template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
// // template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// // template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// // template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
// // template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// // #define nl                "\n"
// // #define ll                long long // typedef array<int , 2> p ; pair h ye
// // #define int               ll
// // #define ld                long double
// // #define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
// // #define yes               cout << "YES" << nl ;
// // #define no                cout << "NO" << nl ;
// // #define all(v)            v.begin(),v.end()
// // #define F                 first
// // #define S                 second
// // #define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
// // #define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
// // #define check3(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S<<nl; } 
// // #define check4(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S.F<<" "<<i.S.S<<nl; }
// // #define pb                push_back
// // #define lb                lower_bound
// // #define ub                upper_bound
// // #define bpp               __builtin_popcountll
// // #define inf               1000000000000000000 // 18 zero's
// // #define Pi                3.1415926535897932384626
// // #define EPS               1e-9

// // const int MOD = 1000000007 ; // 998244353 
// // const int LOG = 21 ;
// // mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

// // int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
// // int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
// // int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
// // int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
// // int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
// // long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
// // int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
// // int modinv(int x){return modpower(x , MOD - 2) ;} 
// // bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
// // bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
// // vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i * i <= n; ++i){if(isPrime[i] == true){for(int j = 2 * i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;} // Time Complexity - O(n * sqrt(n) * log(n)) 
// // vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;} // can be calculated in O(n) 
// // vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
// // vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
// // int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
// // int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

// // bool solve(){
// //     string s ;
// //     cin >> s ;
// //     int n = s.size() ;
// //     int cnt_a = 0 ;
// //     vector<int > pf(n , 0) ;
// //     vector<int > sf(n , 0) ;
// //     for(int i = 0 ; i < n ; ++i){
// //         if(s[i] == 'a') cnt_a += 1 ;
// //         if(i == 0){
// //             if(s[i] == 'a') {
// //                 pf[i] += 1 ;
// //             }
// //         }
// //         else{
// //             if(s[i] == 'a'){
// //                 pf[i] = pf[i - 1] + 1 ;
// //             }
// //             else{
// //                 pf[i] = pf[i - 1] ;
// //             }
// //         }
// //     }
// //     for(int i = n - 1 ; i >= 0 ; --i){
// //         if(i == n - 1){
// //             if(s[i] == 'a') {
// //                 sf[i] += 1 ;
// //             }
// //         }
// //         else{
// //             if(s[i] == 'a'){
// //                 sf[i] = sf[i + 1] + 1 ;
// //             }
// //             else{
// //                 sf[i] = sf[i + 1] ;
// //             }
// //         }
// //     }
// //     int ans = 0 ;
// //     for(int i = 0 ; i < n ; ++i){
// //         if(i == n - 1){
// //             if(s[i] == 'b'){
// //                 ans += modpower(2 , pf[i]) - 1 ;
// //                 ans %= MOD ;
// //             }
// //         }
// //         else{
// //             if(s[i] == 'b'){
// //                 ans += modpower(2 , pf[i]) - 1 ;
// //                 ans %= MOD ;
// //                 ans += modpower(2 , sf[i]) - 1 ;
// //                 ans %= MOD ;
// //                 // ans += modpower(2 , pf[i] + sf[i]) ;
// //                 // ans %= MOD ;
// //                 // int t = modpower(2 , sf[i]) ;
// //                 // ans = mod_SUBTRACTION(ans , t , MOD) ;
// //                 // ans %= MOD ;
// //             }
// //         }
// //     }
// //     ans += modpower(2 , cnt_a) - 1 ;
// //     ans %= MOD ;
// //     cout << ans << nl ;
// //     return true ;
// // }


// // int32_t main()
// // {
// //     ios_base::sync_with_stdio(false); cin.tie(NULL);
// // #ifndef ONLINE_JUDGE
// //     freopen("Error.txt", "w", stderr);
// // #endif 
// // //#ifndef ONLINE_JUDGE
// // //    freopen("input.txt","r",stdin);
// // //    freopen("output.txt","w",stdout);
// // //    freopen("error.txt", "w", stderr);
// // //#endif 
// //     int t ;
// //     cin >> t ;  
// //     //int count = 1 ;

// //     while (t--){
// //         //cout << "Case #" << count << ": ";
// //         if(solve()){
// //             //count++ ;
// //         }else{
// //             // no 
// //         }
// //     }
// //     return 0 ;
// // }



// //  // Talk is Cheap. Show me the code 