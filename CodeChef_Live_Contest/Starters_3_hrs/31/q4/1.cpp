#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int T;
    cin >> T;
    while(T--){
        int N;
        string S;
        cin >> N >> S;
        int c1=0,c0=0;
        for(int i=0;i<N;i++){
            
            if(S[i]=='0'){
                c0++;
            }else{
                c1++;
            }
        }
        if(c0==c1){
            cout << N << endl;
        }
        else if(abs(c0-c1)==1){
            cout << N << endl;
        }
        else{
            cout << 2*min(c1,c0)+1 << endl;
        }
    }
}