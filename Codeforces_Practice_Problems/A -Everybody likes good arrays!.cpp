#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<ll> a(N);
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    int op = 0;
    for(int i = 0; i < N-1; i++) {
        if((a[i]&1) == (a[i+1]&1)) op++;
    }
    cout << op << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
