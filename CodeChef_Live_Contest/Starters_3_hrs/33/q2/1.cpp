#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int a , b , d;
        cin>>b>>a;
        if(a>b){
            cout<< b<<endl;
        }
        else if(b>=a){
            d = 2*b - a;
            cout<<d<<endl;
        }
       
    }
    return 0;
}