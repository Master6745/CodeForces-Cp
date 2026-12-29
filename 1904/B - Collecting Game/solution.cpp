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
        int n;
        cin>>n;
        vector<pair<int,int>>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i].first;
            a[i].second=i;
        }
        sort(all(a));
        vector<int>prefix(n);
        prefix[0]=a[0].first;
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+a[i].first;
        }
        vector<int>ans(n);
        ans[n-1]=n-1;
        for(int i=n-2;i>=0;i--){
            if(prefix[i]>=a[i+1].first){
                ans[i]=ans[i+1];
            }
            else ans[i]=i;
        }
        vector<int>res(n);
        for(int i=0;i<n;i++){
            res[a[i].second]=ans[i];
        }
        for(int i=0;i<n;i++)cout<<res[i]<<" ";
        cout<<endl;
 
        
    }
    return 0;
 
}