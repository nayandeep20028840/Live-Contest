#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr={1,2,3,4,5,6,7,8,9};
    int ans=0;
    for(int i=0;i<(1<<9);++i){
        for(int j=0;j<9;++j){
            if(i&(1<<j)){
                ans+=arr[j];
            }
        }
        if(i==327){
            cout<<ans<<endl;
            break;
        }
        ans=0;
    }
    return 0;
}