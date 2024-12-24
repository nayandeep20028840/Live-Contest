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
        int result = z/y;
        if(x>result){
            cout << result << endl;
        }else{
            cout << x << endl;
        }
    }  
}