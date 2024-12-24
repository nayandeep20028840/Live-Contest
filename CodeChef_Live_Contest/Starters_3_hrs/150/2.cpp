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
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    map<int,int>mp;
    for(int i=0;i<n;i++){
        mp[a[i]]++;
    }
    int mx=0;
    int ele=0;
    for(auto i:mp){
        if(i.second>mx and i.first!=0){
            mx=i.second;
            ele=i.first;
        }
    }
    // cout<<mx<<" "<<ele<<endl;
    mp.clear();
    for(int i=0;i<n;i++){
        if(a[i]==0){
            a[i]=ele;
        }
        mp[a[i]]++;
    }
    int ans=0;
    for(auto i:mp){
        // cout<<i.first<<" "<<i.second<<endl;
        ans+=(i.second)*(i.second-1)/2;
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


