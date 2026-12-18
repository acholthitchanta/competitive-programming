#include <bits/stdc++.h>
using namespace std;

int ask(int l, int r){

    cout << "? " << l << " " << r << endl;
    int res;
    cin >> res;

    if (res == -1) exit(0);
    return res;
}

void solve(){

    int n;
    cin >> n;

    int output;
    int output2;
    //nevermind
    //first we r gonna make a query

    output = ask(1, n);

    if (output == 0){
        cout << "! NO" << endl;
        return;
    }
    output2 = ask(1, output);

    if (output2 == output){
        cout << "! NO" << endl;
    }
    else{
        cout << "! YES" << endl;
    }


}



int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
#ifndef ONLINE_JUDGE
	freopen("input.txt","r",stdin);
	freopen("output.txt","w",stdout);
#endif
	int t = 1;
	cin >> t;
	while(t--) {
		solve();
	}
}



