#include<iostream>
#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        int x;
        cin >> x;
        int a[x];
        int count=0;
        for(int i=0;i<x;i++){
            cin >> a[i];
            }
        for(int i=0;i<x;i++){
            if(a[i]>=10 && a[i]<=60){
                count++;
            }  
        } 
        cout << count << endl;
    }  
}