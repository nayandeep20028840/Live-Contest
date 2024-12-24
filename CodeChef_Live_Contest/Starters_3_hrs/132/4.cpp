#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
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
template<class T > using pbds_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
template<class T > using pbds_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

#define nl                "\n"
#define ll                long long // typedef array<int , 2> p ; pair h ye
#define int               ll
#define yes               cout << "YES" << nl ;
#define no                cout << "NO" << nl ;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
#define pb                push_back
#define bpp               __builtin_popcountll
#define inf               1000000000000000000 // 18 zero's
#define Pi                3.1415926535897932384626
#define EPS               1e-9

const int MOD = 1000000007 ; // 998244353 // 10000000069LL // 3006703054056749LL 
const int dx[16] = {1, 0, 0, -1, 1, 1, -1, -1, 2, 2, 1, 1, -1, -1, -2, -2}; 
const int dy[16] = {0, -1, 1, 0, -1, 1, -1, 1, -1, 1, -2, 2, -2, 2, -1, 1}; 

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return ((long long)a / (long long)GCD(a, b) * (long long)b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}

bool solve(){
    int n ;
    cin >> n ;
    vector<int>a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    vector<int>pf_1(n,0);
    vector<int>pf_2(n,0);
    if(a[0]==1) pf_1[0]=1;
    for(int i=1;i<n;++i){
        if(a[i]==1){
            pf_1[i] = pf_1[i-1]+1;
        }
        else{
            pf_1[i] = pf_1[i-1];
        }
    }
    if(a[0]==2) pf_2[0]=1;
    for(int i=1;i<n;++i){
        if(a[i]==2){
            pf_2[i] = pf_2[i-1]+1;
        }
        else{
            pf_2[i] = pf_2[i-1];
        }
    }
    int q;
    cin>>q;
    while(q--){
        int l,r,k;
        cin>>l>>r>>k;
        l-=1;
        r-=1;
        int cnt1=0;
        int cnt2=0;
        int len=r-l+1;
        if(l==0){
            cnt1=pf_1[r];
            cnt2=pf_2[r];
        }
        else{
            cnt1=pf_1[r]-pf_1[l-1];
            cnt2=pf_2[r]-pf_2[l-1];
        }
        int rem = len - (cnt1 + cnt2);
        // cout << cnt1 << " " << cnt2 << " " << rem << " " << k << nl ;
        if(rem <= k){
            // yes
            if(cnt1 < cnt2){
                cnt1 += rem ;
                if(cnt1 - 1 >= cnt2){
                    int diff = cnt1 - cnt2 ;
                    // if(diff % 2){
                        cnt1 -= diff / 2 ;
                        cnt2 += diff / 2 ;
                    // }
                }
                k -= rem ;
            }
            else if(cnt1 > cnt2){
                cnt2 += rem ;
                // cout<<cnt2<<nl;
                if(cnt2 - 1 >= cnt1){
                    int diff = cnt2 - cnt1 ;
                    // cout << diff << nl ;
                    // if(diff % 2){
                        cnt2 -= diff / 2 ;
                        cnt1 += diff / 2 ;
                    // }
                }
                k -= rem ;
            }
        }
        else{
            if(cnt1 < cnt2){
                cnt1 += k ;
                if(cnt1 - 1 >= cnt2){
                    int diff = cnt1 - cnt2 ;
                    // if(diff % 2){
                        cnt1 -= diff / 2 ;
                        cnt2 += diff / 2 ;
                    // }
                }
                k = 0;
            }
            else if(cnt1 > cnt2){
                cnt2 += k ;
                if(cnt2 - 1 >= cnt1){
                    int diff = cnt2 - cnt1 ;
                    // if(diff % 2){
                        cnt2 -= diff / 2 ;
                        cnt1 += diff / 2 ;
                    // }
                }
                k = 0;
            }
        }
        // cout << cnt1 << " " << cnt2 << " " << rem << " " << k << nl ;
        if(k > 0){
            int diff = cnt2 - cnt1 ;
            if(diff > 0){
                int want = diff / 2 ;
                if(k >= want){
                    cnt2 -= want ;
                    cnt1 += want ;
                }
                else{
                    cnt2 -= k / 2 ;
                    cnt1 += k / 2;
                }
            }
            else{
                int want = abs(diff) / 2 ;
                if(k >= want){
                    cnt1 -= want ;
                    cnt2 += want ;
                }
                else{
                    cnt1 -= k / 2 ;
                    cnt2 += k / 2 ;
                }
            }
        }
        if(k > 0){
            rem = (len - (cnt2 + cnt1));
            if(k >= rem){
                cnt2 += rem / 2 ;
                cnt1 += rem / 2;
            }
            else{
                cnt2 += (k + 1) / 2;
                cnt1 += k / 2;
            }
        }
        cout << cnt1 * cnt2 << nl ;
    }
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


