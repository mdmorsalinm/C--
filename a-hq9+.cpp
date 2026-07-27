#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;
    for (char l : s) {
        if (l == 'H' || l == 'Q' || l == '9') {
            cout << "YES" << "\n";
            return 0;
        }
    }
    cout << "NO" << "\n";
    return 0;
}