#include <bits/stdc++.h>
using namespace std;

void solve() {
    int N;
    cin >> N;
    if((N+1)%3 == 0 || (N-1)%3 == 0) {
        cout << "First" << endl;
    }
    else {
        cout << "Second" << endl;
    }
}

int main() {
	int T;
	cin >> T;
	while(T--) {
	    solve();
	}
}
