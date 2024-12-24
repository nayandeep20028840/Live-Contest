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
    int n,k;
    cin>>n>>k;
    vector<int>a(n);
    vector<pair<int,int>>p;
    for(int i=0;i<n;++i){
        cin>>a[i];
        p.push_back({a[i],i});
    }
    sort(p.begin(),p.end());
    reverse(p.begin(),p.end());
    set<pair<int,int>>s;
    int mn_idx=n;
    int mx_idx=-1;
    int ans=0;
    int sum=0;
    for(int i=0;i<k;++i){
        s.insert({p[i].first,p[i].second});
        sum+=p[i].first;
        sum+=p[i].first;
        mn_idx=min(mn_idx,p[i].second);
        mx_idx=max(mx_idx,p[i].second);
    }
    sum-=a[mn_idx];
    sum-=a[mx_idx];
    int sum1=sum;
    int sum2=sum;
    ans=max(ans,sum);
    // cout<<ans<<" ";
    // cout<<mn_idx<<" "<<mx_idx<<endl;
    int mx=0;
    for(int i=0;i<mn_idx;++i){
        mx=max(mx,a[i]);
    }
    int mx12=mx;
    if(mx>0){
        sum+=mx;
        sum+=a[mn_idx];
        if(mx_idx==s.begin()->second){
            auto it=s.begin();
            s.erase(s.begin());
            sum-=((s.begin()->first)*2);
            s.insert({});
        }
        sum-=((s.begin()->first)*2);
        sum2=sum;
        ans=max(ans,sum);
    }
    mx=0;
    for(int i=mx_idx+1;i<n;++i){
        mx=max(mx,a[i]);
    }
    if(mx>0){
        sum=sum1;
        sum+=mx;
        sum+=a[mx_idx];
        sum-=((s.begin()->first)*2);
        ans=max(ans,sum);
    }
    if(mx12>0 and mx>0){
        sum2+=mx;
        s.erase(s.begin());
        sum2-=((s.begin()->first)*2);
        ans=max(ans,sum2);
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


