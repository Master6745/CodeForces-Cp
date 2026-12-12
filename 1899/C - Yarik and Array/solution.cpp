#include <bits/stdc++.h>
using namespace std;
 
#define int long long
#define endl "
"
#define needforspeed ios::sync_with_stdio(false);cin.tie(nullptr);
#define vin(v,n) vector<int> v(n); for(auto &x:v) cin>>x;
 
signed main(){
    needforspeed
 
    int t;
    cin >> t;
 
    while(t--){
        int n;
        cin >> n;
 
        vin(a,n)
 
        int sum = a[0];
        int ans = a[0];
 
        for(int i = 1; i < n; i++){
 
            if(abs(a[i]%2) != abs(a[i-1]%2)){
                sum = max(a[i], sum + a[i]);
            }
            else{
                sum = a[i];
            }
 
            ans = max(ans, sum);
        }
 
        cout << ans << endl;
    }
}