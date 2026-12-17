#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    map<int, int> mp;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        mp[a[i]]++;
    }
    int M = mp.size();
    if(M == 1) {
        cout << "YES" << endl;
    }
    else if(M == 2) {
        auto it = mp.begin();
        int cnt1 = it->second;
        it++;
        int cnt2 = it->second;
        cout << (abs(cnt1-cnt2) <= 1 ? "YES" : "NO") << endl;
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
