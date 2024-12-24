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
        if((10-x)>=3){
            cout << "Yes" << endl;
        }else{
            cout << "No" << endl;
        }
    }
}