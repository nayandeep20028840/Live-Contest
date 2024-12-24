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
    string s;
    cin>>s;
    vector<int>zero;
    vector<int>one;
    int z=0;
    int o1=0;
    int st=0;
    int en=0;
    for(int i=0;i<n;++i){
        if(s[i]=='0'){
            if(o1>0){
                one.push_back(o1);
                o1=0;
            }
            if(i==0) st=1;
            if(i==n-1) en=1;
            z+=1;
        }
        else{
            if(z>0){
                zero.push_back(z);
                z=0;
            }
            o1+=1;
        }
    }
    if(o1>0){
        one.push_back(o1);
    }
    if(z>0){
        zero.push_back(z);
    }
    int ans=0;
    if(one.size()==zero.size()){
        if(st==1) ans+=1;
        else ans+=1;
    }
    else if(one.size()<zero.size()){
        ans+=1;
        if(zero.size()>1) ans+=1;
        else if(zero[0]>1) ans+=1;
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


