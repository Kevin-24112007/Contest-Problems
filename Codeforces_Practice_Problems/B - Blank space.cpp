#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    int cur = 0, ans = 0;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        if(a[i] == 0) {
            cur++;
        }
        else {
            ans = max(ans, cur);
            cur = 0;
        }
    }
    ans = max(ans, cur);
    cout << ans << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
