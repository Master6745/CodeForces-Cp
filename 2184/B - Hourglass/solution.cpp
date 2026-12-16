#include <bits/stdc++.h>
using namespace std;
#define int long long
#define cyes cout<<"YES
";
#define cno cout<<"NO
";
#define endl "
"
#define yesno(check) cout << (check ? "YES" : "NO") << '
';
#define all(x) (x).begin(),(x).end()
#define needforspeed ios::sync_with_stdio(false);cin.tie(nullptr);
#define vin(v,n) vector<int> v(n); for(auto &x:v) cin>>x;
#define print(v) for(auto x:v) cout<<x<<" "; cout<<endl;
signed main(){
    needforspeed
    int t;
    cin>>t;
    while(t--){
        int s,k,m ;
        cin>>s>>k>>m;
        int flips=m/k;
        int rem=m%k;
        int ans;
        if(k>=s||flips%2==0)ans=s;
        else ans=k;
 
        cout<<max(0LL,ans-rem)<<endl;
        
    }
    return 0;
 
}