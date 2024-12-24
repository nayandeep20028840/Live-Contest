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
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    multiset<int>ms;
    for(int i=0;i<n;i++){
        ms.insert(a[i]);
    }
    while(k--){
        int ft=*ms.begin();
        int bk=*ms.rbegin();
        ms.erase(ms.begin());
        ms.erase(prev(ms.end()));
        ms.insert(ft+bk);
    }
    while(ms.size()){
        cout<<*ms.begin()<<" ";
        ms.erase(ms.begin());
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


