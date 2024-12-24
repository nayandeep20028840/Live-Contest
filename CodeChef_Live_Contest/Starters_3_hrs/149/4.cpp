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
    int n,x,k;
    cin>>n>>x>>k;
    vector<int>h(n);
    unordered_map<int,int>mp;
    for(int i=0;i<n;++i){
        cin>>h[i];
        mp[h[i]]+=1;
    }
    vector<int>uni;
    vector<int>dup;
    for(auto &i : mp){
        if(i.second>1){
            uni.push_back(i.first);
            dup.push_back(i.first);
        }
        else{
            uni.push_back(i.first);
        }
    }
    sort(uni.begin(),uni.end());
    int it=lower_bound(uni.begin(),uni.end(),x*k)-uni.begin();
    int ans=it;
    // cout<<ans<<" ";
    for(int i=uni.size()-1;i>=0;--i){
        // cout<<uni[i]<<" ";
        int cur=0;
        it=lower_bound(uni.begin(),uni.end(),x)-uni.begin();
        // for(int j=i;j<uni.size();++j){
        //     if(uni[j]<x){
        //         mp[uni[j]]-=1;
        //         cur+=1;
        //     }
        // }
        // cout<<it<<" ";
        cur=max(0ll,it-i);
        int cur_x=min(x,uni[i])*k;
        if(dup.size()>0){
            it=lower_bound(dup.begin(),dup.end(),cur_x)-dup.begin();
            int it1=it;
            it=lower_bound(dup.begin(),dup.end(),uni[i])-dup.begin();
            cur+=max(0ll,it1-it);
        }
        // cout<<cur<<" ";
        // for(auto &j : mp){
        //     if(j.second>0){
        //         if(j.first<cur_x) cur+=1;
        //     }
        // }
        // cout<<it<<" ";
        int xx=min(uni[i],x);
        it=lower_bound(uni.begin(),uni.end(),xx)-uni.begin();
        cur+=it;
        ans=max(ans,cur);
        // mp=mp1;
        // for(int j=i;j<uni.size();++j){
        //     if(uni[j]<x){
        //         mp[uni[j]]+=1;
        //         cur+=1;
        //     }
        // }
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


