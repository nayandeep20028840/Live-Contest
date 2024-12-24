#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

const int N=2e6+5;
vector<int>mp1(N);

bool solve()
{
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    // map<int,vector<pair<int,int>>>mp;
    // unordered_map<int,int>mp1;
    for(int i=0;i<N;++i){
        mp1[i]=0;
    }
    int ans=0;
    for(int i=0;i<n;++i){
        for(int j=i+1;j<n;++j){
            // mp[a[i]^a[j]].push_back({i,j});
            int val=a[i]^a[j];
            if(mp1[val]){
                ans+=mp1[val]*8;
            }
            mp1[val]+=1;
            
        }
    }

    // for(auto &it:mp){
    //     auto v=it.second;
    //     int len=v.size();
    //     for(int i=0;i<len;++i){
    //         for(int j=i+1;j<len;++j){
    //             // if(v[i].first^v[j].second==v[i].second^v[j].first){
    //                 ans+=8;
    //             // }
    //         }
    //     }
    // }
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


