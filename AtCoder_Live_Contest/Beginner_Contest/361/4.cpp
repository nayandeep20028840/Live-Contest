#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

const int MOD = 1000000007 ; // 998244353 
const long long inf = 1000000000000000000LL; // 18 zero's // LLONG_MAX = 9223372036854775807 - 19 digits
#define int long long

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor 
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.first != b.first){return a.first < b.first ;}return a.second > b.second ;}

bool solve(){

    int n;
    cin >> n;
    string s;
    cin >> s;
    s+="__";
    string t;
    cin >> t;
    t+="__";
    queue<string> bfs;
    bfs.push(s);
    map<string,int> poss;
    poss[s]=0;
    while(!bfs.empty()){
        auto curr=bfs.front();
        int moves=poss[curr];
        bfs.pop();
        int empty=0;
        for(int j=1;j<curr.size();j++){
            if(curr[j]=='_'){
                empty=j;
            }
        }
        for(int a=1;a<curr.size();a++){
            if(curr[a]!='_' && curr[a-1]!='_'){
                swap(curr[a],curr[empty]);
                swap(curr[a-1],curr[empty-1]);
                if(poss.find(curr)==poss.end()){
                    poss[curr]=moves+1;
                    bfs.push(curr);
                }
                swap(curr[a],curr[empty]);
                swap(curr[a-1],curr[empty-1]);
            }
        }
    }
    if(poss.find(t)!=poss.end()){
        cout << poss[t] << "\n";
    }
    else{
        cout << -1 << "\n";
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
    int t = 1 ;

    while (t--){
        //cout << "Case #" << count << ": ";
        if(solve()){
            
        }else{
            
        }
    }
    return 0 ;
}




