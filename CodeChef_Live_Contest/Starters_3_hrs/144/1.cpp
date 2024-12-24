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
    int n,x;
    cin>>n>>x;
    vector<int>a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    int have=0;
    int ans=0;
    for(int i=0;i<n;++i){
        if(a[i]>=x){
            have+=a[i]-x;
            ans+=1;
        }
    }
    vector<int>mn;
    for(int i=0;i<n;++i){
        if(a[i]>=x){
            
        }
        else{
            mn.push_back(x-a[i]);
        }
    }
    sort(mn.begin(),mn.end());
    for(int i=0;i<mn.size();++i){
        if(have>=mn[i]){
            have-=mn[i];
            ans+=1;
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


