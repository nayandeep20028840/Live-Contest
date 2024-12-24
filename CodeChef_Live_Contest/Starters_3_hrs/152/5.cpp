#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

const int MOD = 998244353;
const long long inf = 1000000000000000000LL; // 18 zero's // LLONG_MAX = 9223372036854775807 - 19 digits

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

bool solve()
{
    int n;
    cin>>n;
    vector<int>p(2*n);
    for(int i=0;i<2*n;++i){
        cin>>p[i];
    }
    set<int>s1;
    set<int>s2;
    set<int>tot;
    for(int i=1;i<=2*n;++i){
        tot.insert(i);
    }
    for(int i=0;i<2*n;i+=2){
        if(p[i]!=0 and p[i+1]!=0){
            tot.erase(p[i]);
            tot.erase(p[i+1]);
        }
    }
    int len=tot.size();
    // cout<<len<<endl;
    for(int i=0;i<len/2;++i){
        auto it=tot.begin();
        s1.insert(*it);
        tot.erase(it);
    }
    while(tot.size()>0){
        auto it=tot.begin();
        s2.insert(*it);
        tot.erase(it);
    }
    int ans=1;
    int low=s1.size();
    int high=s2.size();
    // cout<<low<<" "<<high<<endl;
    for(int i=0;i<2*n;i+=2){
        if(p[i]==0 and p[i+1]!=0){
            if(s1.size()>0){
                auto it=s1.find(p[i+1]);
                if(it!=s1.end()){
                    low-=1;
                }
                else{
                    high-=1;
                }
            }
            else{
                high-=1;
            }
        }
        else if(p[i]!=0 and p[i+1]==0){
            if(s1.size()>0){
                auto it=s1.find(p[i]);
                if(it!=s1.end()){
                    low-=1;
                }
                else{
                    high-=1;
                }
            }
            else{
                high-=1;
            }
        }
    }
    for(int i=0;i<2*n;i+=2){
        int ft=p[i];
        int se=p[i+1];
        if(ft==0 and se==0){
            ans=mod_MULTIPLICATION(ans,low,MOD);
            ans=mod_MULTIPLICATION(ans,high,MOD);
            ans=mod_MULTIPLICATION(ans,2,MOD);
            low-=1;
            high-=1;
        }
        else if(ft!=0 and se!=0){

        }
        else{
            if(se==0){
                auto it1=s1.find(ft);
                if(it1!=s1.end()){
                    ans=mod_MULTIPLICATION(ans,high,MOD);
                    high-=1;
                }
                else{
                    ans=mod_MULTIPLICATION(ans,low,MOD);
                    low-=1;
                }
            }
            else{
                auto it1=s1.find(se);
                if(it1!=s1.end()){
                    ans=mod_MULTIPLICATION(ans,high,MOD);
                    high-=1;
                }
                else{
                    ans=mod_MULTIPLICATION(ans,low,MOD);
                    low-=1;
                }
            }
        }
    }
    cout<<ans<<endl;
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        if (solve())
        {
            
        }
        else
        {
            
        }
    }
    return 0;
}


