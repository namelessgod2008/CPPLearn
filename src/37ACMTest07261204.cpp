#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    string s;
    getline(cin, s);
    int size = s.length();
    vector<char> v(size);
    for (int i = 0; i < size; i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            c -= 32;
            v[i] = c;
        }
        else if (c >= 'A' && c <= 'Z') {
            c += 32;
            v[i] = c;
        }
        else {
            v[i] = c;
        }
    }
    for (auto& c : v) {
        cout << c;
    }
}
