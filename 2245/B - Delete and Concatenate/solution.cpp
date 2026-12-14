#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define cyes cout<<"YES
";
#define cno cout<<"NO
";
#define endl "
"
#define yesno(check) cout<<(check ? "YES" : "NO")<<endl;
#define all(x) (x).begin(),(x).end()
#define needforspeed ios::sync_with_stdio(false);cin.tie(nullptr);
#define vin(v,n) vector<int> v(n); for(auto &x:v) cin>>x;
#define print(v) for(auto x:v) cout<<x<<" "; cout<<endl;
 
signed main(){
    needforspeed
 
    int t;
    cin>>t;
 
    while(t--){
        int n,c;
        cin>>n>>c;
 
        vin(a,n)
 
        int ans = accumulate(all(a),0LL) - n*c;
 
        sort(all(a));
 
        for(int i=0;i<n/2;i++){
            ans += max(0LL,c-a[i]);
        }
 
        cout<<ans<<endl;
    }
 
    return 0;
}