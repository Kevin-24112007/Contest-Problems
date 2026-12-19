#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    a += c%2;
    cout << (a > b ? "First" : "Second") << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
