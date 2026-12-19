#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N), b, c;
    int minval = INT_MAX;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        minval = min(minval, a[i]);
    }
    for(int i = 0; i < N; i++) {
        if(a[i] == minval) {
            b.push_back(a[i]);
        }
        else c.push_back(a[i]);
    }
    if(c.empty()) {
        cout << -1 << endl;
        return;
    }
    cout << b.size() << " " << c.size() << endl;
    for(int n : b) {
        cout << n << " ";
    }
    cout << endl;
    for(int n : c) {
        cout << n << " ";
    }
    cout << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
