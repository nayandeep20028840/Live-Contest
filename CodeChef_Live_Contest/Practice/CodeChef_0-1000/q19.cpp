#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int x,y,z;
        cin >> x >> y >> z;
        if((y*3 + (x-y)*-1) >= z){
            cout << "PASS" << endl;
        }else{
            cout << "FAIL" << endl;
        }
    }  
}