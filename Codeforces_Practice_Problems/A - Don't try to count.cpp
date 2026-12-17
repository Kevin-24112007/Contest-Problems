#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N, M;
    cin >> N >> M;
    string x, s;
    cin >> x >> s;
    int ans = -1;
    for(int ops = 0; ops <= 5; ops++) {
        if(x.contains(s)) {
            ans = ops;
            break;
        }
        x += x;
    }
    cout << ans << endl;
}

int main() {
	int T;
	cin >> T;
	while(T--) {
	    solve();
	}
}
