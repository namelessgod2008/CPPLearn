#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    getline(cin, s);

    for (int i = 0; i < s.size(); ++i) {
        int code = s[i] + (i + 1);

        if (code > 127) {
            code %= 127;
        }

        s[i] = code;
    }

    cout << s;
    return 0;
}
