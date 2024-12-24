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
        if(x>=A && x>=B){
            cout << x << endl;
        }
        else if(A>=x && A>=B){
            cout << A << endl;
        }
        else{
            cout << B << endl;
        }
    }  
}