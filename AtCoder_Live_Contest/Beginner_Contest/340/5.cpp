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

// int n , m ;
// const int N = 2e5+10;
// int t[4*N] ;

// void build(vector<int>&a, int v, int tl, int tr) {
//     if (tl == tr) {
//         t[v] = a[tl];
//     } else {
//         int tm = (tl + tr) / 2;
//         build(a, v*2, tl, tm);
//         build(a, v*2+1, tm+1, tr);
//         // t[v] = 0;
//     }
// }

// void update(int v, int tl, int tr, int l, int r, int add) {
//     if (l > r)
//         return;
//     if (l == tl && r == tr) {
//         t[v] += add;
//     } else {
//         int tm = (tl + tr) / 2;
//         update(v*2, tl, tm, l, min(r, tm), add);
//         update(v*2+1, tm+1, tr, max(l, tm+1), r, add);
//     }
// }

// int get(int v, int tl, int tr, int pos) {
//     if (tl == tr)
//         return t[v];
//     int tm = (tl + tr) / 2;
//     if (pos <= tm)
//         return t[v] + get(v*2, tl, tm, pos);
//     else
//         return t[v] + get(v*2+1, tm+1, tr, pos);
// }

struct node{
    int sum ;
    int lazy ;
    node(){
        sum = 0 ;
        lazy = 0 ;
    }
    node(int val){
        sum = val ;
        lazy = 0 ;
    }
    void merge(node &low , node &high){
        sum = (low.sum + high.sum) ;
    }
};

struct LazySegmentTree{
    vector<node > tree ;
    vector<int > arr ;
    int N ;
    LazySegmentTree(int n , vector<int > &vec){
        N = n ;
        arr = vec ;
        tree.resize(4 * n,node());
    }
    void build(int index , int start , int end){
        if(start == end){
            tree[index] = node(arr[start]) ;
            return ;
        }
        int mid = (end + start) / 2 ;
        build(index * 2 , start , mid) ;
        build(index * 2 + 1 , mid + 1 , end) ;
        tree[index].merge(tree[index * 2] , tree[index * 2 + 1]) ;
    }
    void update(int index , int start , int end , int update_start , int update_end , int val){
        push(index , start , end) ;
        if(end < update_start || start > update_end){
            return ;
        }
        if(update_start <= start and end <= update_end){
            tree[index].lazy += val ;
            push(index , start , end) ;
            return ;
        }
        int mid = (end + start) / 2 ;
        update(index * 2, start, mid, update_start, update_end, val);
        update(index * 2 + 1, mid + 1, end, update_start, update_end, val);
        tree[index].merge(tree[index * 2], tree[index * 2 + 1]);
    }
    void push(int index , int start , int end){ // make update to this than push
        if(tree[index].lazy){
            // if there is a lazy, apply and push down
            // apply logic
            tree[index].sum += (end - start + 1) * tree[index].lazy ;

            // push down logic
            if(start != end){
                tree[index * 2].lazy += tree[index].lazy ;
                tree[index * 2 + 1].lazy += tree[index].lazy ;
            }

            // clear
            tree[index].lazy = 0 ;
        }
    }
    node query(int index, int start, int end, int q_start, int q_end){
        push(index, start, end);

        if(end < q_start || q_end < start){
            return node();
        } 
        if(q_start <= start && end <= q_end){
            return tree[index];
        }
        int mid = (start + end) / 2;
        node left = query(index * 2, start, mid, q_start, q_end);
        node right = query(index * 2 + 1, mid + 1, end, q_start, q_end);
        node ans = node();
        ans.merge(left, right);
        return ans;
    }
    void ouput_tree(){
        for(int i=0;i<N*4;++i){
            cout<<tree[i].sum<<" ";
        }
        cout << nl;
    }
};

bool solve(){
    int n,m;
    cin >> n >> m ;
    // a.assign(n,0);
    vector<int > a(n);
    for(int i=0;i<n;++i){
        cin>>a[i] ;
    }
    // check1(a)
    vector<int>b(m);
    for(int i=0;i<m;++i){
        cin>>b[i];
    }
    LazySegmentTree lst(n,a);
    lst.build(1,0,n-1);
    // lst.ouput_tree();
    for(int i=0;i<m;++i){
        int val = lst.query(1,0,n-1,b[i],b[i]).sum;
        // cout<<val<< " ";
        lst.update(1,0,n-1,b[i],b[i],-val);
        lst.update(1,0,n-1,0,n-1,val/n);
        // lst.ouput_tree();
        int rem=val%n;
        if(b[i]<n-1){
            if(rem<=n-1-b[i]) lst.update(1,0,n-1,b[i]+1,b[i]+rem,1);
            else{
                lst.update(1,0,n-1,b[i]+1,n-1,1);
                rem -= n-1-b[i];
                if(rem>0){
                    lst.update(1,0,n-1,0,rem-1,1);
                }
            }
        }
        else if(b[i]>=n-1){
            if(rem>0) lst.update(1,0,n-1,0,rem-1,1);
        }
    }
    cout<<nl;
    for(int i=0;i<n;++i){
        cout<<lst.query(1,0,n-1,i,i).sum<<" ";
    }
    cout<<nl;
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

// template <typename T> class BIT {
// public:
//     vector<T> bit;
//     int n;

//     BIT() { n = 0; }

//     BIT(int _n) {
//         n = _n;
//         bit.assign(n, 0);
//     }

//     // increase the value of element at idx idxex i.e a[idx]
//     void inc(int idx, T val) {
//         // assert(0 <= idx and idx < n);
//         for (int i = idx + 1; i <= n; i += (i & -i))
//         bit[i - 1] += val;
//     }

//     // sum of all the elements in [0..idx]
//     T query(int idx) {
//         // assert(0 <= idx and idx < n);
//         T res = 0;
//         for (int i = idx + 1; i > 0; i -= (i & -i))
//         res += bit[i - 1];
//         return res;
//     }

//     // get the value of element at idx index i.e a[idx]
//     T at(int idx) {
//         // assert(0 <= idx and idx < n);
//         return query(idx) - (idx - 1 >= 0 ? query(idx - 1) : 0);
//     }

//     // sum of all the element [l..r]
//     T at(int l, int r) {
//         // assert(0 <= l and l <= r and r < n);
//         return query(r) - (l - 1 >= 0 ? query(l - 1) : 0);
//     }
// };

// template <typename T> class FT {
// public:
//     BIT<T> f1, f2;
//     int n;

//     FT() { n = 0; }

//     FT(int _n) {
//         n = _n;
//         f1 = f2 = BIT<T>(_n + 1);
//     }

//     // increase the value of element at idx idxex i.e a[idx]
//     void inc(int idx, T val) {
//         // assert(0 <= idx and idx < n);
//         inc(idx, idx, val);
//     }

//     // increase all the elements in [l..r] by val
//     void inc(int l, int r, T val) {
//         // assert(0 <= l and l <= r and r < n);
//         f1.inc(l, val);
//         f1.inc(r + 1, -val);
//         f2.inc(l, val * (l - 1));
//         f2.inc(r + 1, -val * r);
//     }

//     // sum of all the elements in [0..idx]
//     T query(int idx) {
//         // assert(0 <= idx and idx < n);
//         return f1.query(idx) * idx - f2.query(idx);
//     }

//     // get the value of element at idx index i.e a[idx]
//     T at(int idx) {
//         // assert(0 <= idx and idx < n);
//         return query(idx) - (idx - 1 >= 0 ? query(idx - 1) : 0);
//     }

//     // get the sum of all the element [l..r]
//     T at(int l, int r) {
//         // assert(0 <= l and l <= r and r < n);
//         return query(r) - (l - 1 >= 0 ? query(l - 1) : 0);
//     }
// };

// bool solve(){
//     int n , m ; 
//     cin >> n >> m ;
//     iv(a , n)
//     iv(b , m)
//     FT<int > fw(n) ;
//     for(int i = 0 ; i < n ; ++i){
//         fw.inc(i , a[i]) ;
//     }
//     for(int i = 0 ; i < m ; ++i){
//         int val = fw.at(b[i]) ;
//         // cout << val << " " ;
//         fw.inc(b[i] , -val) ;
//         int times = val / n ;
//         int rem = val % n ;
//         // val = fw.pointQuery(b[i]) ;
//         // cout << val << " " ;
//         // cout << times << " " << rem << nl ;
//         fw.inc(0 , n - 1 , times) ;
//         if(rem >= n - 1 - b[i]){
//             rem -= (n - 1 - b[i]) ;
//             // cout << rem << nl ;
//             fw.inc(b[i] + 1 , n - 1 , 1) ;
//             if(rem > 0){
//                 fw.inc(0 , rem - 1 , 1) ;
//             }
//         }
//         else{
//             fw.inc(b[i] + 1 , b[i] + rem , 1) ;
//         }
//     }
//     cout << nl ;
//     for(int i = 0 ; i < n ; ++i){
//         cout << fw.at(i) << " " ;
//     }
//     cout << nl ;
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




