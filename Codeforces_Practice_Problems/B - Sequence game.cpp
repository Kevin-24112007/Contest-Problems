#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int N;
    cin >> N;
    vector<int> b(N);
    for(int i = 0; i < N; i++) {
        cin >> b[i];
    }
    vector<int> a;
    a.push_back(b[0]);
    for(int i = 1; i < N; i++) {
        if(b[i] < b[i-1]) a.push_back(1);
        a.push_back(b[i]);
    }
    cout << a.size() << endl;
    for(int n : a) {
        cout << n << " ";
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
