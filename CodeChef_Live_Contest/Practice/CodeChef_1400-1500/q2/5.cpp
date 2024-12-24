#include<bits/stdc++.h>
using namespace std;
 
#define ll                long long
#define ld                long double
#define mp                make_pair
#define pb                push_back
#define ppb               pop_back
#define pf                push_front
#define ppf               pop_front
#define lb                lower_bound
#define ub                upper_bound
#define all(x)            (x).begin(),(x).end()
#define allr(x)           (x).rbegin(),(x).rend()
#define sz(x)             (int)((x).size())
#define fr                first
#define sc                second
#define pii               pair<int,int>
#define rep(i,a,b)        for(int i=a;i<b;i++)
#define mem1(dp)          memset(dp,-1,sizeof(dp))
#define ppc               __builtin_popcount
#define ppcll             __builtin_popcountll
#define Pi                3.1415926535897932384626
 
void solve(){
    string parent1, parent2;
	cin>>parent1>>parent2;
	long long int n;
	cin>>n;
	string children[n];
	string p= parent1+ parent2;
	string c;
	for(int i=0; i<n; i++){
	    cin>>children[i];
	}
	for(int j=0; j<n; j++){
	    c= c+ children[j];
	}
	long long int count_c=0, count_p=0;
	sort(p.begin(), p.end());
	sort(c.begin(), c.end());
	while(count_c< c.length() && count_p< p.length()){
	    if(c[count_c]== p[count_p]){
	        count_c++;
	    }
	    count_p++;
	}
	if(count_c!= c.length() && count_p== p.length()){
	    cout<<"NO"<<endl;
	}else{
	    cout<<"YES"<<endl;
	}
}

 
 
int main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);cout.tie(NULL);


    int t;
    cin >> t;

    while (t--){
        solve();
    }

    return 0;
}