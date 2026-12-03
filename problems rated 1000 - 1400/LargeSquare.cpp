#include <iostream>
#include <cmath>

using namespace std;

void solve() {
    long long N, A;
    cin >> N >> A;
    
    // Find the largest X such that X * X <= N
    long long X = sqrt(N);
    
    // The side length of the mega square is X * A
    long long ans = X * A;
    
    cout << ans << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    
    return 0;
}