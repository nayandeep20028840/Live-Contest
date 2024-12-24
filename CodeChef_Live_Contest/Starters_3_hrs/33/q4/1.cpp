#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    while(t--){
        int n,x,y;
        cin >> n >> x >> y;
        string s;
        cin >> s;
        int i = std::stoi(s, nullptr, 2);
        // converting to integer
        //number = Convert.ToInt32(s, 2);
        int t = __builtin_popcount(i);
        if(t==0 || t==n){
            cout << "0" << endl;
        }else{
            cout << min(x,y) << endl;
        }
    }
}