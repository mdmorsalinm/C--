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
    int count;
    for (int i = 0; i < n; i++) {
        newsum += coins[i];
        count = i + 1;
        if (newsum > (sum - newsum)) {
            cout << count << '\n';
            return 0;
        }
    }
    cout << n << '\n';
}