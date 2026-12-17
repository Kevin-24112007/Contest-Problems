#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N, X;
    cin >> N >> X;
    vector<int> a(N);
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int s = a[0];
    for(int i = 1; i < N; i++) {
        s = max(s, a[i]-a[i-1]);
    }
    s = max(s, 2*(X-a[N-1]));
    cout << s << endl;
}

int main() {
	int T;
	cin >> T;
	while(T--) {
	    solve();
	}
}
