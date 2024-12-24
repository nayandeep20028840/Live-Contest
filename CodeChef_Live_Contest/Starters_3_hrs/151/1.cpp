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
    int n;
    cin>>n;
    string s;
    cin>>s;
    int zero=0;
    int one=0;
    for(int i=0;i<n;++i){
        if(s[i]=='0'){
            zero++;
        }
        else{
            one++;
        }
    }
    int ans=0;
    for(int i=1;i<=n;++i){
        if(i>=zero || i>=one){
            if((i-zero)>=0){
                if((i-zero)%2==0) ans+=1;
                else if((i-one)>=0){
                    if((i-one)%2==0) ans+=1;
                }
            }
            else if((i-one)>=0){
                if((i-one)%2==0) ans+=1;
                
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


