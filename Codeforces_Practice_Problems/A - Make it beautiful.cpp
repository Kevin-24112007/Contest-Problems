#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    if(a[0] == a[N-1]) {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl << a[N-1] << " ";
    for(int i = 0; i < N-1; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
