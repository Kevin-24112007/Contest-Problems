#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N;
    cin >> N;
    string s;
    cin >> s;
    if(s.find("...") < N) {
        cout << 2 << endl;
    }
    else {
        cout << count(s.begin(), s.end(), '.') << endl;
    }
}

int main() {
	int T;
	cin >> T;
	while(T--) {
	    solve();
	}
}
