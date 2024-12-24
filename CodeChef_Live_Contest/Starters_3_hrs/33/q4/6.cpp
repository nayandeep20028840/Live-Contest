#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    while(t--){
        int n,x,y , c1=0 , c2=0;
        cin >> n >> x >> y;
        string s;
        cin >> s;
        for (int i = 0; i <s.length() ; i++){
            if (s[i]=='0'){
               c1++;
            }
            else if(s[i]=='1'){
               c2++;
            }     
        }
        if (c1==s.length()||  c2==s.length()){
            cout<<"0"<<endl;
        }else{
            cout<<min(x,y)<<endl;
        }
    }
}
