#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> coins(n);
    int sum = 0;
    int temp;
    for (int i = 0; i < n; i++) {
        cin >> temp;
        sum += temp;
        coins[i] = temp;
    }
    sort(coins.begin(), coins.end());
    int newsum = 0;
    int count = 0;
    for (int i = n - 1; i >= 0; i--) {
        newsum += coins[i];
        count += 1;
        if (newsum > (sum - newsum)) {
            cout << count << '\n';
            return 0;
        }
    }
    cout << n << '\n';
    return 0;
}