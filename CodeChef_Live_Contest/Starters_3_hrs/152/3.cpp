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
    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<int>pf1(n,0);
    if(a[0]==1){
        pf1[0]=1;
    }
    for(int i=1;i<n;i++){
        if(a[i]==1){
            pf1[i]=pf1[i-1]+1;
        }
        else{
            pf1[i]=pf1[i-1];
        }
    }
    vector<int>pf2(n,0);
    if(a[0]==2){
        pf2[0]=1;
    }
    for(int i=1;i<n;i++){
        if(a[i]==2){
            pf2[i]=pf2[i-1]+1;
        }
        else{
            pf2[i]=pf2[i-1];
        }
    }
    vector<int>pf3(n,0);
    if(a[0]==3){
        pf3[0]=1;
    }
    for(int i=1;i<n;i++){
        if(a[i]==3){
            pf3[i]=pf3[i-1]+1;
        }
        else{
            pf3[i]=pf3[i-1];
        }
    }
    while(q--){
        int l,r;
        cin>>l>>r;
        l-=1;
        r-=1;
        int cnt1=0;
        int cnt2=0;
        int cnt3=0;
        if(l>0){
            cnt1=pf1[r]-pf1[l-1];
            cnt2=pf2[r]-pf2[l-1];
            cnt3=pf3[r]-pf3[l-1];
        }
        else{
            cnt1=pf1[r];
            cnt2=pf2[r];
            cnt3=pf3[r];
        }
        int len=r-l+1;
        if(len%2){
            cout<<"No"<<endl;
        }
        else{
            if(cnt1!=len/2 and cnt2!=len/2 and cnt3!=len/2){
                cout<<"No"<<endl;
            }
            else{
                cout<<"Yes"<<endl;
            }
        }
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


