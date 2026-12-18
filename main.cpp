#include <bits/stdc++.h>
using namespace std;


void solve(){

    int n;
    cin >> n;

    queue<long long> arr;

    for (int i = 0; i < n; i++){
        long long num;
        cin >> num;
        arr.push(num);
    }

    stack<long long> arr2;

    int i = 0;
    //1st priority is if both sides of an idex exist, priority 2: if one of the sides is 1 
    while (!arr.empty()){
        if ((!arr2.empty() && arr.size() > 1) && arr.front() > 1){
            arr2.top() += 1;
            int added = arr.front();
            arr.pop();
            arr.front() += added - 1;
        }
        else if (!arr.empty()){
            arr2.push(arr.front());
            arr.pop();

        }
    }

    arr = {};

    //working same priority backwards
    while (!arr2.empty()){
        if ((!arr.empty() && arr2.size() > 1) && arr2.top() > 1){
            arr.front() += 1;
            int added = arr2.top();
            arr2.pop();
            arr2.top() += added - 1;
        }
        else if (!arr2.empty()){
            arr.push(arr2.top());
            arr2.pop();
        }
    }


    while (arr.size() > 1 && arr.front() > 1){
        long long front = arr.front();
        arr.pop();
        arr.front() += front - 1;
    }

    arr2 = {};

    while (!arr.empty()){
        arr2.push(arr.front());
        arr.pop();
    }

    while (arr2.size() > 1 && arr2.top() > 1){
        long long front = arr2.top();
        arr2.pop();
        arr2.top() += front - 1;
    }

    if (arr2.size() > 1){
        cout << -1 << '\n';
    }
    else cout << arr2.top() << '\n';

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



