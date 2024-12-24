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
    string s;
    cin>>s;
    string t;
    cin>>t;
    int cnt1s=count(s.begin(),s.end(),'1');
    int cnt1t=count(t.begin(),t.end(),'1');
    if(cnt1s!=cnt1t){
        cout<<"NO"<<endl;
        return true;
    }
    int dif=0;
    int same1=0;
    int same0=0;
    for(int i=0;i<n;i++){
        if(s[i]!=t[i]){
            dif+=1;
        }
        else{
            if(s[i]=='0') same0+=1;
            else same1+=1;
        }
    }
    if(dif==0){
        cout<<"YES"<<endl;
        return true;
    }
    if(dif%2){
        cout<<"NO"<<endl;
        return true;
    }
    dif/=2;
    if(dif>k){
        cout<<"NO"<<endl;
        return true;
    }
    int another=1;
    // cout<<dif<<" ";
    for(int i=2;i<=dif;++i){
        another*=i;
    }
    int one=cnt1s;
    int zero=n-one;
    // cout<<one<<" "<<zero<<endl;
    int have=(one*(one-1))/2;
    have+=(zero*(zero-1))/2;
    // cout<<have<<" "<<k<<endl;
    have*=2;
    have+=another;
    int risk=0;
    if(have<k){
        int tot=0;
        if((k-have)%2==0){
            tot=min(same1,same0);
            tot*=2;
        }
        if(tot+have<k){
            cout<<"NO"<<endl;
            return true;
        }
    }
    cout<<"YES"<<endl;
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


