#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int A,B,X,Y;
        cin >> A >> B >> X >> Y;
        int a1 = X*Y;
        float a2 = a1/A;
        if(a2>=B){
            cout << "Yes" << endl;
        }else{
            cout << "No" << endl;
        }
    }
}