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
        vin(b,n)
        int l = 0, r = n-1;
        while(l < n && a[l] == b[l])
            l++;
        while(r >= 0 && a[r] == b[r])
            r--;
        while(l > 0 && b[l-1] <= b[l])
            l--;
        while(r < n-1 && b[r] <= b[r+1])
            r++;
 
        cout << l+1 << " " << r+1 << endl;
    }
}