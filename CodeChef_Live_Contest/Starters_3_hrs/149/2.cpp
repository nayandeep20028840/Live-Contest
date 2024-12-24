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
    vector<int>a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    int mn_neg=1e6;
    int mn_pos=1e6;
    int cnt=0;
    int sum=0;
    for(int i=0;i<n;++i){
        if(a[i]<0){
            cnt+=1;
            if(abs(a[i])<abs(mn_neg)){
                mn_neg=a[i];
            }
        }
        else{
            if(a[i]<mn_pos){
                mn_pos=a[i];
            }
        }
        sum+=abs(a[i]);
    }
    if(cnt%2){
        sum-=2*min(abs(mn_neg),abs(mn_pos));
    }
    cout<<sum<<endl;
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


