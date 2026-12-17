#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    for(int &n : a) cin >> n;
    cout << (a[0] == 1 ? "YES" : "NO") << endl;
}

int main() {
	int T;
	cin >> T;
	while(T--) {
	    solve();
	}
}
