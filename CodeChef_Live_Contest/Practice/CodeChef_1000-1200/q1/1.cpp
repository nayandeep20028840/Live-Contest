#include<iostream>
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 +10;
int a[N];
 
int main()
{
    int n;
    cin >> n;
    while(n--){
        int N,K;
        int a[N];
        cin >> N >> K;
        for(int i=0;i<N;i++){
            cin >> a[i];
            if(K>=a[i]){
                cout << "1";
                K=K-a[i];
            }else{
                cout << "0";
            }
        }  
    }
}