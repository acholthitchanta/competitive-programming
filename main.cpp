#include <bits/stdc++.h>
// #define int long long;
using namespace std;


void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) cin >> x;

    vector<long long> arr;
    map<int, long long> mp;
    long long ans = 0;

    for (int i = 0; i < n - 4; i++){

        long long curr = a[i] + a[i + 2] - a[i + 4];
        ans += mp[curr];

        if (i >= 2 && curr == arr[i-2]) ans--;
        if (i >= 4 && curr == arr[i-4]) ans--;

        arr.push_back(curr);
        mp[curr]++;



    }

    cout << ans << "\n";
    



}



int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
#ifndef ONLINE_JUDGE
	freopen("input.txt","r",stdin);
	freopen("output.txt","w",stdout);
#endif
	int t;
	cin >> t;
	while(t--) {
		solve();
	}
}



