#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int x,y;
        cin >> x >> y;
        if((21-(x+y))<=10){
            cout << 21-(x+y) << endl;
        }else{
            cout << "-1" << endl;
        }
    }  
}