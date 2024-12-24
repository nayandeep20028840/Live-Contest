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
    if(n==1){
        cout<<1<<endl;
        cout<<1<<endl;
        return true;
    }
    vector<int>ans(n+1,0);
    for(int i=1;i<=n;i+=1){
        int val=ans[i]+1;
        for(int j=i+i;j<=n;j+=i){
            ans[j]=max(ans[j],val);
        }
    }
    cout<<*max_element(ans.begin(),ans.end())+1<<endl;
    for(int i=1;i<=n;++i){
        cout<<ans[i]+1<<" ";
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


