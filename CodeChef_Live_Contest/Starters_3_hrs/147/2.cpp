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
    int a,b,c;
    cin>>a>>b>>c;
    if((a+b+c)%3!=0){
        cout<<"NO"<<endl;
    }
    priority_queue<int> pq;
    pq.push(a);
    pq.push(b);
    pq.push(c);
    while(pq.size()>1){
        int x = pq.top();
        pq.pop();
        int y = pq.top();
        pq.pop();
        if(x-1>0) pq.push(x-1);
        if(y-1>0) pq.push(y-1);
    }
    if(pq.size()==1 && pq.top()==1) cout<<"YES"<<endl;
    else if(pq.empty()) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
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


