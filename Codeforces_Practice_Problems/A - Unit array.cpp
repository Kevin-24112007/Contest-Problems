#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> a(N);
    int n = 0, p = 0;
    for(int i = 0; i < N; i++) {
        cin >> a[i];
        if(a[i] == 1) p++;
        else n++;
    }
    int op = 0;
    if(p < n) {
        op += (n-p+1)/2;
        n -= op;
    }
    if(n%2 != 0) {
        op++; 
    }
    cout << op << endl;
}

int main() {
	int t;
 	cin >> t;
	while(t--) {
	    solve();
	}
}
