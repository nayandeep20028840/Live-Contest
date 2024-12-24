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
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

bool solve(){
    int n , x1 = -1 , y1 , x2 , y2 ;
    cin >> n ;
    string str[n] ;
    for(int i = 0 ; i < n ; ++i){
        cin >> str[i] ;
        for(int j = 0 ; j < n ; ++j){
            if(str[i][j] == 'P'){
                if(x1 == -1){
                    x1 = i ;
                    y1 = j ;
                }else{
                    x2 = i ;
                    y2 = j ;
                }
            }
        }
    }
    int dist[n][n][n][n] ;
    memset(dist , -1 , sizeof(dist)) ;
    dist[x1][y1][x2][y2] = 0 ;
    queue<array<int , 4 > > q ;
    q.push({x1 , y1 , x2 , y2}) ;
    vector<int > dx = {1 , -1 , 0 , 0} ;
    vector<int > dy = {0 , 0 , 1 , -1} ;
    while(!q.empty()){
        array<int , 4 > curr = q.front() ;
        int xx1 = curr[0] , yy1 = curr[1] , xx2 = curr[2] , yy2 = curr[3] ;
        if(xx1 == xx2 and yy1 == yy2){
            cout << dist[xx1][yy1][xx2][yy2] << nl;
            return true ;
        }
        q.pop() ;
        for(int i = 0 ; i < 4 ; ++i){
            int nxx1 = xx1 + dx[i] ;
            int nyy1 = yy1 + dy[i] ;
            if(nxx1 < 0 || nxx1 >= n || nyy1 < 0 || nyy1 >= n || str[nxx1][nyy1] == '#'){
                nxx1 = xx1 ;
                nyy1 = yy1 ;
            }
            int nxx2 = xx2 + dx[i] ;
            int nyy2 = yy2 + dy[i] ;
            if(nxx2 < 0 || nxx2 >= n || nyy2 < 0 || nyy2 >= n || str[nxx2][nyy2] == '#'){
                nxx2 = xx2 ;
                nyy2 = yy2 ;
            }
            if(dist[nxx1][nyy1][nxx2][nyy2] == -1){
                dist[nxx1][nyy1][nxx2][nyy2] = dist[xx1][yy1][xx2][yy2] + 1 ;
                q.push({nxx1 , nyy1 , nxx2 , nyy2}) ;
            }
        }
    }
    cout << -1 << nl ;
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




