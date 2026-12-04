#include <iostream>
#include <climits>
#include <cstdint>

using namespace std;

int main() {
    constexpr long long v1 = 114*114;
    constexpr long long v2 = 514*514;
    int pair = 0;
    for (long long i = INT16_MIN;i <= INT16_MAX - 1;i++) {
        for (long long j = INT16_MIN;j <= INT16_MAX - 1;j++) {
            if (v1*i*i + v2*j*j < v1*v2) {
                pair++;
            }
        }
    }
    cout << pair << endl;
}