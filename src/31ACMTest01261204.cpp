#include <iostream>
#include <vector>

using namespace std;

bool has7(int n) {
    while (n > 0) {
        if (n % 10 == 7) {
            return true;
        }
        n /= 10;
    }
    return false;
}

int main() {
    long long sum = 0;
    for (int i = 1; i <= 350234;i++) {
        if (has7(i)) {
            sum += i;
        }
    }
    cout << sum << endl;
}