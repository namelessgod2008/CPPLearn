#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int max = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= n - i; j++) {
            int total = 0;
            for (int k = 1; k <= i; k++) {
                total += v[j + k - 1];
            }
            if (total > max) {
                max = total;
            }
        }
    }
    if (max < 0) {
        max = 0;
    }
    cout << max << endl;
}
