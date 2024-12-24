#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int x;
        cin >> x;
        if(x%10==0){
            cout << x/10 << endl;
        }else{
            cout << x/10 + 1 << endl;
        }
    }  
}