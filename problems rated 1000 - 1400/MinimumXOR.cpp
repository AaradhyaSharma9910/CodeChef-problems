#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int total_xor = 0;
    
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total_xor ^= a[i];
    }
    
    // Initialize the minimum XOR with the case where no element is removed
    int min_xor = total_xor;
    
    // Try removing each element one by one
    for (int i = 0; i < n; i++) {
        // total_xor ^ a[i] gives the XOR sum if a[i] is removed
        min_xor = min(min_xor, total_xor ^ a[i]);
    }
    
    cout << min_xor << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}