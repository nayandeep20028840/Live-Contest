#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n,i,ans;
    cin>>n;
    vector<int>vc(n);
    for(i=0; i<n; i++)
    {
        cin>>vc[i];
    }
    for(i=0; i<=n; i++)
    {
        bool flag = true;
        for(int x:vc)
        {
            if(x==i)
                flag=false;
        }
        if(flag)
        {
            cout<<i<<endl;
            return 0;
        }
    }
    return 0;
}