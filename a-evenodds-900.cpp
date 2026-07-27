#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n, k;
    cin >> n >> k;
    if (n % 2 == 0) {
        if (k <= n/2) {
            cout << k*2 - 1 << "\n";
        } else {
            cout << (k - n/2) * 2 << "\n";
        }
    } else {
        if (k <= (n/2 + 1)) {
            cout << k*2 - 1 << "\n";
        } else {
            cout << (k - (n/2 + 1)) * 2 << "\n";
        }
    }
    return 0;
}

// if n is 1 return 1
// if n is 2
// 1 2 3 4 5 6 7 8 9 10
// 1 3 5 7 9 2 4 6 8 10
// when n is even
// if k <= n/2 then k*2 - 1 is the number
// if k > n/2 then (k - n/2) * 2 is the number
// when n is odd
// 1 2 3 4 5 6 7 8 9 10 11
// 1 3 5 7 9 11 2 4 6 8 10
// if k <= n/2 + 1 then k*2 - 1 is the number
// if k > n/2 + 1 then (k - (n/2 + 1)) * 2 is the number