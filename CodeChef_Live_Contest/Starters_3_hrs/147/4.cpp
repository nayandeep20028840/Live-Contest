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
    vector<int> a(n);
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    if(n>2){
        int even=0;
        int odd=0;
        int one=0;
        for(int i=0;i<n;i++){
            if(a[i]%2){
                if(a[i] == 1){
                    if(one == 0){
                        odd++;
                        one = 1;
                    }
                }
                else{
                    odd++;
                }
            }
            else{
                even++;
            }
        }
        if(even>1){
            int cnt=0;
            for(int i=0;i<n;i++){
                if(a[i]%2==0 and cnt<2){
                    cout<<i+1<<" ";
                    cnt++;
                }
            }
            cout<<endl;
        }
        else if(odd>1){
            int cnt=0;
            int one_done=0;
            for(int i=0;i<n;i++){
                if(a[i]%2 and cnt<2){
                    if(a[i]==1 and one_done==0){
                        cout<<i+1<<" ";
                        one_done=1;
                        cnt++;
                    }
                    else if(a[i]!=1){
                        cout<<i+1<<" ";
                        cnt++;
                    }
                }
            }
            cout<<endl;
        }
        else{
            if(even==1 and odd==1){
                int even_num=0;
                int odd_num=0;
                int even_idx=0;
                int odd_idx=0;
                for(int i=0;i<n;i++){
                    if(a[i]%2==0){
                        even_num=a[i];
                        even_idx=i;
                    }
                    else{
                        odd_num=a[i];
                        odd_idx=i;
                    }
                }
                int num=even_num+odd_num;
                for(int i=2;i<num;++i){
                    if(num%i==0){
                        cout<<even_idx+1<<" "<<odd_idx+1<<endl;
                        return true;
                    }
                }
                cout<<-1<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }
    }
    else{
        int num=a[0]+a[1];
        for(int i=2;i<num;++i){
            if(num%i==0){
                cout<<1<<" "<<2<<endl;
                return true;
            }
        }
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


