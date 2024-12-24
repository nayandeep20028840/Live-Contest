#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

bool solve()
{
    int n,m;
    cin>>n>>m;;
    vector<string>s(m);
    for(int i=0;i<m;i++){
        cin>>s[i];
    }
    int ans=0;
    for(int i=0;i<n;++i){
        int one=0;
        int zero=0;
        int q=0;
        for(int j=0;j<m;++j){
            if(s[j][i]=='1'){
                one++;
            }
            else if(s[j][i]=='0'){
                zero++;
            }
            else{
                q++;
            }
        }
        while(q>0){
            if(one<zero){
                one++;
            }
            else if(zero<one){
                zero++;
            }
            else{
                one++;
            }
            q--;
        }
        ans += one*zero;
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


