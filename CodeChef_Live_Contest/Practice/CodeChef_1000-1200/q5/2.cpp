 
#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    while(t--){
        int N,P,X,Y;
        int a[N];
        cin >> N>>P>>X>>Y;
        for(int j=0;j<N;j++){
            cin >> a[j];
        }
        int count =0;
        for(int i=0;i<P;i++){
            
            
                if(a[i]==0){
                    count += X;
                }else{
                    count +=Y;
                }
        }
        cout << count << endl;
    }
    return 0;
}