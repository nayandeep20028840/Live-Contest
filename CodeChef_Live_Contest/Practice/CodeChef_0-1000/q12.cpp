#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int x,A,B;
        cin >> x >> A >> B;
        if(x>(A*1 + B*2)){
            cout << "NotQualify" << endl;
        }else{
            cout << "Qualify" << endl;
        }
    }  
}