#include <bits/stdc++.h>
using namespace std;

// Random generator
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());

long long get_rand(long long l, long long r) {
    assert(l <= r);
    return l + rnd() % (r - l + 1);
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = get_rand(1, 5);
    cout << t << "\n";

    while(t--) {
        int n = get_rand(1, 10);
        cout << n << "\n";

        for(int i = 0; i < n; i++) {
            cout << get_rand(5, 100) << " "; 
        }
        cout << "\n";
    }
 

    
    return 0;
}
