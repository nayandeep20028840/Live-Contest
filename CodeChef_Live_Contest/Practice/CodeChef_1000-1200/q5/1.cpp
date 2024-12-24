#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int N,P,X,Y;
        int a[N];
        cin >> N,P,X,Y;
        for(int i=0;i<N;i++){
            cin >> a[i];
        }
        for(int i=0;i<N;i++){
            
            if(i==P){
                break;
            }
            
                else if(a[i]==0){
                    count = count + 3;
                }else{
                    count +=2;
                }
            
        }
        cout << count << endl;
    }
}