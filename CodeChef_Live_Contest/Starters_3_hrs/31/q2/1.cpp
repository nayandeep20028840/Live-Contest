#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int T;
    cin >> T;
    while(T--){
        int N,a[N],b[N];
        cin >> N;
        for(int i=0;i<N;i++){
            cin >> a[i];
        }
        for(int i=0;i<N;i++){
            cin >> b[i];
        }
        int count = 0;
        for(int i=0;i<N;i++){
            if(a[i]==b[i]){
                count++;
            }
        }
        cout << count << endl;
    }
}