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
    map<int,int>mp;
    for(int i=0;i<n;++i){
        mp[a[i]]+=1;
    }
    vector<pair<int,int>>p;
    for(auto &i:mp){
        p.push_back({i.second,i.first});
    }
    sort(p.begin(),p.end());
    int ans=0;
    ans=(n/mp.size())*mp.size();
    int sum=0;
    for(int i=0;i<p.size();++i){
        sum+=p[i].first;
        int tot=n-sum;
        int div=(p.size()-i-1);
        if(div==0) continue;
        ans=max(ans,(tot/div)*div);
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


