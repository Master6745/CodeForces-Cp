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
        int n,x;
        cin>>n>>x;
        vin(v,n)
        int ans=v[0];
        for(int i=1;i<n;i++){
            ans=max(ans,v[i]-v[i-1]);
 
        }
        ans=max(ans,2*(x-v[n-1]));
        cout<<ans<<endl;
    }
    return 0;
 
}