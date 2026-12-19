#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    int o = 0;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        if(a[i]%2 == 1) o++;
    }
    if(o%2 == 1) {
        cout << "NO" << endl;
    }
    else {
        cout << "YES" << endl;
    }
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
