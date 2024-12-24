#include<bits/stdc++.h>
using namespace std;

void printBinary(int num){
    for (int i = 10;i >= 0;--i){
        cout << ((num >> i) & 1);
    }
    cout << endl;
}
 
int main(){
    int t;
    cin >> t;
    while(t--){
        int n,x,y;
        cin >> n >> x >> y;
        string s;
        cin >> s;
        int i=0;
        int t=0;
        int a = std::stoi(s, nullptr, 2);
        if((a&(1<<i)) != 0){
            t++;
        }

        t==0 || t==n ? 0 : min(x,y);
    }
}