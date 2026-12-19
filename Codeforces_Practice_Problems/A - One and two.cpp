#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    vector<ll> l(N), r(N);
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        if(a[i] == 2) a[i] = 1;
        else a[i] = 0;
    }
    l[0] = a[0];
    for(int i = 1; i < N; i++) {
        l[i] = l[i-1]+a[i];
    }
    r[N-1] = a[N-1];
    for(int i = N-2; i >= 0; i--) {
        r[i] = r[i+1]+a[i];
    }
    for(int i = 0; i < N-1; i++) {
        if(l[i] == r[i+1]) {
            cout << i+1 << endl;
            return;
        }
    }
    cout << -1 << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
