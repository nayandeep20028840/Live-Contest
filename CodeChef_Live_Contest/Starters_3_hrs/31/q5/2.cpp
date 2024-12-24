#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;

//int h[N];
int dp[N];

int func(int i){
    if(i==0) return 0;
    if(dp[i] != -1) return dp[i];
    for(int i=0;i<N;i++){
        
    }


    return cost;
}
 
int main(){
    memset(dp, -1, sizeof(dp));
    int T,N;
    cin >> T;
    for(int i=0;i<T;i++){
        //cin >> h[i];
        cin >> N;
    }
    cout << func(N);
}