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
    vector<pair<int,int>>a(n);
    map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>a[i].first>>a[i].second;
        mp[a[i].second]+=1;
    }
    multiset<int>ms;
    for(auto i:mp){
        ms.insert(i.second);
    }
    vector<int>ans;
    int sum=0;
    for(auto i:mp){
        sum+=(i.second)*(i.second-1)/2;
    }
    ans.push_back(sum);
    for(int i=n-1;i>0;--i){
        int val=mp[a[i].second];
        sum-=val*(val-1)/2;
        mp[a[i].second]-=1;
        val=mp[a[i].second];
        sum+=val*(val-1)/2;
        ms.erase(ms.find(val+1));
        ms.insert(val);
        int last=*ms.rbegin();
        int sum_p=sum;
        // cout<<sum<<" ";
        sum-=last*(last-1)/2;
        last+=(n-i);
        sum+=last*(last-1)/2;
        // cout<<sum<<" ";
        ans.push_back(sum);
        sum=sum_p;
        // cout<<sum<<endl;
    }
    reverse(ans.begin(),ans.end());
    for(auto i:ans){
        cout<<i<<" ";
    }
    cout<<endl;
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


