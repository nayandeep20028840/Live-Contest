#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int a,b,c;
    cin >> a >> b >> c;
    if((20-b)*6*6 > a-c){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
}