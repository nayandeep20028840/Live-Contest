#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

// Policy based data structures(PBDS) C++ STL
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// order_of_key(k): returns count of elements strictly smaller than k 
// Time complexity: O(logn) for both
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T > using pbds_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
template<class T > using pbds_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

bool solve()
{
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    vector<int>b(n);
    for(int i=0;i<n;++i){
        cin>>b[i];
    }
    vector<pair<int,int>>p;
    for(int i=0;i<n;++i){
        p.push_back({a[i],b[i]});
    }
    sort(p.begin(),p.end());
    int ans=n;
    for(int i=n-2;i>=0;--i){
        // int times2=p[i+1].first/p[i+1].second;
        // int times1=p[i].first/p[i].second;
        // int rem2=p[i+1].first%p[i+1].second;
        // int rem1=p[i].first%p[i].second;
        // if(times1>times2){
        //     ans-=1;
        //     // p[i].second=min(p[i].second,p[i+1].second);
        // }
        // else if(times1==times2){
        //     if(rem1>rem2){
        //         ans-=1;
        //         // p[i].second=min(p[i].second,p[i+1].second);
        //     }
        //     else if(rem1==rem2 and rem1>0){
                if((long long)p[i+1].second*(long long)p[i].first>(long long)p[i].second*(long long)p[i+1].first){
                    ans-=1;
                    p[i].second=p[i+1].second;
                }
        //     }
        // }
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


