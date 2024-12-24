#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int w,x,y,z;
        cin >> w >> x >> y >> z;
        if((w+y)==180 && (x+z)==180){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }  
}