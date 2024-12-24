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
        if(x%4==0){
            cout << "GOOD" << endl;
        }else{
            cout << "NOT GOOD" << endl;
        }
    }
}