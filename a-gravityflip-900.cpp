#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    int n; cin >> n;
    vector<int> cols(n);
    for (int i = 0; i < n; i++) {
        int k; cin >> k;
        cols[i] = k;
    }
    sort(cols.begin(), cols.end());

    for (int i = 0; i < n; i++) {
        cout << cols[i] << " ";
    }
    cout << "\n";
    return 0;
}
