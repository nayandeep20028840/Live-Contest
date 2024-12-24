#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    for(int i=0;i<t;i++){
        int x,y,z;
        cin >> x >> y >> z;
        int a,b,c;
        cin >> a >> b >> c;
        if((x+y+z)>(a+b+c)){
            cout << "DRAGON" << endl;
        }
        else if((x+y+z)<(a+b+c)){
            cout << "SLOTH" << endl;
        }
        else if(((x+y+z)==(a+b+c)) && x>a){
            cout << "DRAGON" << endl;
        }
        else if(((x+y+z)==(a+b+c)) && x==a && y>b){
            cout << "DRAGON" << endl;
        }
        else if((((x+y+z)==(a+b+c)) && x==a && y==b && z>c)){
            cout << "DRAGON" << endl;
        }
        else if(((x+y+z)==(a+b+c)) && x<a){
            cout << "SLOTH" << endl;
        }
        else if(((x+y+z)==(a+b+c)) && x==a && y<b){
            cout << "SLOTH" << endl;
        }
        else if(((x+y+z)==(a+b+c)) && x==a && y==b && z<c){
            cout << "SLOTH" << endl;
        }
        else{
            cout << "TIE" << endl;
        }
    }
}