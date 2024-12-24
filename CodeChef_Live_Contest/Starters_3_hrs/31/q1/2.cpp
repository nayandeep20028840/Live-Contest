#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int T;
    cin >> T;
    while(T--){
        int X,Y,D;
        cin >> X >> Y >> D;
        int t = abs(X-Y);
        if(t <= D){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
}