#include <iostream>
#include <vector>
#include <complex>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<string, int>> table(n);
    for (int i = 0; i < n; i++) {
        string s;
        int x;
        cin >> s >> x;
        table[i].first = s;
        table[i].second = x;
    }
    int maxScore = 0;
    string name;
    for (int i = 0; i < n; i++) {
        if (table[i].second > maxScore) {
            maxScore = table[i].second;
            name = table[i].first;
        }
    }
    cout << name << " " << maxScore << endl;
}