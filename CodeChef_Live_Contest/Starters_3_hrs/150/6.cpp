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
    string a;
    cin>>a;
    string b;
    cin>>b;
    if(a==b){
        cout<<0<<endl;
        return true;
    }
    if(k<=0 || k>n || a.size()!=b.size()){
        cout<<-1<<endl;
        return true;
    }
    if(k==1){
        vector<pair<int,char>>p;
        for(int i=0;i<n;++i){
            p.push_back({i,b[i]});
        }
        cout<<p.size()<<endl;
        for(auto i:p){
            cout<<i.first+1<<" "<<i.second<<endl;
        }
        return true;
    }
    int cnt=1;
    int idx=-1;
    for(int i=n-2;i>=0;--i){
        if(b[i]==b[i+1]){
            cnt+=1;
        }
        else{
            cnt=1;
        }
        if(cnt>=k){
            idx=i;
            break;
        }
    }
    // cout<<idx<<endl;
    if(idx==-1){
        cout<<-1<<endl;
        return true;
    }
    vector<pair<int,char>>p;
    for(int i=n-1;i>idx;--i){
        // if(a[i]==b[i]) continue;
        if(i-k+1<=0) break;
        a[i]=b[i];
        p.push_back({i-k+1,b[i]});
    }
    for(int i=0;i<=idx;++i){
        // if(a[i]==b[i]) continue;
        a[i]=b[i];
        p.push_back({i,b[i]});
    }
    for(int i=idx+1;i<idx+k;++i){
        a[i]=b[idx];
    }
    if(a==b){
        cout<<p.size()<<endl;
        for(auto i:p){
            cout<<i.first+1<<" "<<i.second<<endl;
        }
    }
    else{
        cout<<-1<<endl;
    }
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


