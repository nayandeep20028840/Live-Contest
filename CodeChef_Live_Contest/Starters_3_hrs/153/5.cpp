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
vector<int>vis(N);
int previous[N][2];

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
        vis[i]=0;
        previous[i][0]=0;
        previous[i][1]=0;
    }
    vector<int>unique;
    for(int i=0;i<n;++i){
        if(vis[a[i]]==0){
            unique.push_back(a[i]);
        }
        vis[a[i]]+=1;
    }
    int ans=0;
    int len=unique.size();
    // sort(unique.begin(),unique.end());
    // for(int i=0;i<len;++i){
    //     cout<<unique[i]<<" ";
    // }
    // cout<<endl;
    for(int i=0;i<len;++i){
        for(int j=i+1;j<len;++j){
            int val=unique[i]^unique[j];
            if(mp1[val]){
                ans+=mp1[val]*8;
            }
            else{
                previous[val][0]=unique[i];
                previous[val][1]=unique[j];
            }
            mp1[val]+=1;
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


