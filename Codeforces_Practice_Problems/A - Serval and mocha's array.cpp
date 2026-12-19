#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    int gcd = 1;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    for(int l = 0; l < N; l++) {
        for(int r = l+1; r < N; r++) {
            if(__gcd(a[l], a[r]) <= 2) {
                cout << "Yes" << endl;
                return;
            }
        }
    }
    cout << "No" << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
