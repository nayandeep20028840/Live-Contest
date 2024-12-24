#include<bits/stdc++.h>
using namespace std;
const int N = 1e2 +10;
int hsh[N];

int main()
{
    int n,N,K;
    cin >>n;
    int a[n];
    for ( int i=0;i<n;i++)
    {
        cin >>hsh[i];
        if(K>=hsh[i]){
                cout << "1";
                K=K-hsh[i];
            }else{
                cout << "0";
            }
    }
    int q;
    cin >> q;
    while(q--)
    {
        int x;
        cin >> x;
        cout << hsh[x] << endl;
    }
    // o(N) + o(Q) = 2*10^5 
}