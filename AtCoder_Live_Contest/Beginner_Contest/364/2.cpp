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
    int h,w;
    cin>>h>>w;
    int si,sj;
    cin>>si>>sj;
    si-=1;
    sj-=1;
    vector<vector<char>>mat(h,vector<char>(w));
    for(int i=0;i<h;++i){
        for(int j=0;j<w;++j){
            cin>>mat[i][j];
        }
    }
    string x;
    cin>>x;
    int n=x.size();
    auto valid = [&](int xcor,int ycor){
        return (xcor>=0 and xcor<h and ycor>=0 and ycor<w) ;
    };
    int i=0;
    int xc=si;
    int yc=sj;
    while(i<n){
        if(x[i]=='L'){
            int nx=xc;
            int ny=yc-1;
            if(valid(nx,ny) and mat[nx][ny]=='.'){
                xc=nx;
                yc=ny;
            }
        }
        else if(x[i]=='R'){
            int nx=xc;
            int ny=yc+1;
            if(valid(nx,ny) and mat[nx][ny]=='.'){
                xc=nx;
                yc=ny;
            }
        }
        else if(x[i]=='U'){
            int nx=xc-1;
            int ny=yc;
            if(valid(nx,ny) and mat[nx][ny]=='.'){
                xc=nx;
                yc=ny;
            }
        }
        else{
            int nx=xc+1;
            int ny=yc;
            if(valid(nx,ny) and mat[nx][ny]=='.'){
                xc=nx;
                yc=ny;
            }
        }
        i+=1;
    }
    cout<<xc+1<<" "<<yc+1<<endl;
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t = 1;
    // cin >> t;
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


