#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;
    string compare = "";
    for (char l : s) {
        if (l == 'h' && compare.find("h") == string::npos) {
            compare += "h";
        } else if (l == 'e' && compare.find("e") == string::npos) {
            compare += "e";
        } else if (l == 'l' && compare.find("ll") == string::npos) {
            compare += "l";
        } else if (l == 'o' && compare.find("o") == string::npos) {
            compare += "o";
        }   
    }

    if (compare == "hello") {
        cout << "YES\n"; 
    } else {
        cout << compare << "\n";
        cout << "NO\n";
    }
    return 0;
}