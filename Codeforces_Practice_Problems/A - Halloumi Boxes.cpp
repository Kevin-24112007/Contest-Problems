#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N, K;
    cin >> N >> K;
    vector<int> a(N);
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    vector<int> temp = a;
    sort(temp.begin(), temp.end());
    if(K > 1 || temp == a) {
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
}

int main() {
	int T;
	cin >> T;
	while(T--) {
	    solve();
	}
}
