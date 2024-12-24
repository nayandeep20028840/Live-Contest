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
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    while(q--){
        int b,k;
        cin>>b>>k;
        int idx=upper_bound(a.begin(),a.end(), b)-a.begin();
        int low=-1;
        int high=idx;
        int ans=LLONG_MAX;
        if(high-low-1>k){
            int ok=high-low-1-k;
            low+=ok;
        }
        int difright=0;
        int difleft=0;
        while(high-low>1){
            int wantmore=0;
            int mid=(high+low)/2;
            int valleft=a[mid];
            difleft=abs(b-valleft);
            int rem=n-idx;
            int got=idx-mid;
            int valright=LLONG_MAX;
            difright=LLONG_MAX;
            if(k>rem+got) {
                wantmore=1;
            }
            else{
                int right=0;
                right=k-got-1;
                if(right<0){
                    ans=min(ans,difleft);
                    difright=0;
                }
                else{
                    valright=a[idx+right];
                    difright=abs(b-valright);
                    ans=min(ans,max(difleft,difright));
                }
            }
            if(wantmore || difright>difleft){
                high=mid;
            }
            else{
                low=mid;
            }
        }
        cout<<ans<<endl;
    }
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t = 1;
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

