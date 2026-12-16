#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define endl "
"
#define all(x) (x).begin(),(x).end()
#define needforspeed ios::sync_with_stdio(false);cin.tie(nullptr);
#define vin(v,n) vector<int> v(n); for(auto &x:v) cin>>x;
 
signed main(){
    needforspeed
 
    int t;
    cin>>t;
 
    while(t--){
        int n;
        cin>>n;
 
        vin(a,n)
 
        int mx=a[0];
        int mn=a[0];
        int ans=a[0];
 
        for(int i=1;i<n;i++){
 
            ans=max(ans,a[i]+max(abs(mx),abs(mn)));
 
            mx=a[i]+max(0LL,2*mx);
            mn=a[i]+min(0LL,2*mn);
        }
 
        cout<<ans<<endl;
    }
 
    return 0;
}