#include<bits/stdc++.h>
using namespace std;
 
 
 
int main()
{
    int N;int a[N];
    cin >> N;
    for(int i=0;i<N;i++){
       cin >> a[i];
    }
    for(int i=0;i<N;i++){
        for(int j=i+1;j<N;j++){
            if(a[i]==a[j]){
                for(int k=j;k<N;k++){
                    a[k]=a[k+1];
                }
                N--;
                j--;
            }
        }
    }
    for(int m=1;m<=2000;m++){
        if(a[m]!=m){
            cout << m << endl;
        }else{
            cout << "0" << endl;
        }
    }

    return 0;
}