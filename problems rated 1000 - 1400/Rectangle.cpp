#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    int a[4];
    cin >> a[0] >> a[1] >> a[2] >> a[3];
    
    // Sort the four side lengths
    sort(a, a + 4);
    
    // Check if the two smallest are equal and the two largest are equal
    if (a[0] == a[1] && a[2] == a[3]) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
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