#include<bits/stdc++.h>
using namespace std;
 
 
 
int main()
{
    int N;int a[N];
    cin >> N;
    for(int i=0;i<N;i++){
       cin >> a[i];
    }
    int j = 0;

    for (int i=0; i < N-1; i++)
        if (a[i] != a[i+1])
           a[j++] = a[i];

    a[j++] = a[N-1];
    
    for(int m=1;m<=2000;m++){
        if(a[m]!=m){
            cout << m << endl;
        }else{
            cout << "0" << endl;
        }
    }

    return 0;
}