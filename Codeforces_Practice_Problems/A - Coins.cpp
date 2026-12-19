#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    ll N, K;
    cin >> N >> K;
    if(N%2 == 0 || (K%2 == 1 && N >= K)) {
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
    
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
