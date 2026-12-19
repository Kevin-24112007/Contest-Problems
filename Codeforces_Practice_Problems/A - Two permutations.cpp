#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N, A, B;
    cin >> N >> A >> B;
    if((N == A && N == B) || (A+B+2 <= N)) {
        cout << "YES" << endl;
    }
    else cout << "NO" << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
