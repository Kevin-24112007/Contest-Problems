#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    vector<vector<char>> grid(10, vector<char>(10));
    int ans = 0;
    for(int r = 0; r < 10; r++) {
        for(int c = 0; c < 10; c++) {
            char ch;
            cin >> ch;
            if(ch == 'X') {
                ans += min({r, c, 9-r, 9-c})+1;
            }
        }
    }
    cout << ans << endl;
}

int main() {
	int t;
	cin >> t;
	while(t--) {
	    solve();
	}
}
