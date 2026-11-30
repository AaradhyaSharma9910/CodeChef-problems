#include <iostream>

using namespace std;

void solve() {
    int N, K;
    cin >> N >> K;
    
    int total_cost = 0;
    
    for (int i = 0; i < N; i++) {
        int T, D;
        cin >> T >> D;
        
        if (T <= K) {
            // The entire duration of this interval is free
            K -= T;
        } else {
            // Part of the interval is free, and the rest is paid
            total_cost += (T - K) * D;
            K = 0; // All free minutes are now exhausted
        }
    }
    
    cout << total_cost << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int TC;
    cin >> TC;
    while (TC--) {
        solve();
    }
    
    return 0;
}