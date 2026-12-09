#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<string> words;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        words.push_back(s);
    }
    bool ok = true;
    int idx = 0;
    for (int i = 0; i < words.size() - 1; i++) {
        char last = words[i][(words[i].size() - 1)];
        char first = words[i + 1][0];
        if (last != first) {
            ok = false;
            idx = i;
            break;
        }
    }
    if (ok) {
        cout << "Yes";
    }
    else {
        cout << idx + 2;
    }
}
