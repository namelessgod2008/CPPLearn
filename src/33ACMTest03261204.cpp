#include <complex>
#include <iostream>
#include <vector>

using namespace std;

constexpr int WEEK_COUNT = 7;
constexpr int ICPC_PER_PERSON = 2;
constexpr int CCPC_PER_PERSON = 2;
constexpr auto MAX_CHOICE_WITHOUT_3 = 210*210*210;

int main() {
    vector<vector<pair<int,int>>> ops;
    for (int icpc1 = 0; icpc1 < WEEK_COUNT; icpc1++) {
        for (int icpc2 = icpc1 + 1; icpc2 < WEEK_COUNT; icpc2++) {
            for (int ccpc1 = 0; ccpc1 < WEEK_COUNT; ccpc1++) {
                if (icpc1 == ccpc1 || icpc2 == ccpc1) {
                    continue;
                }
                for (int ccpc2 = ccpc1 + 1; ccpc2 < WEEK_COUNT; ccpc2++) {
                    if (icpc1 == ccpc2 || icpc2 == ccpc2) {
                        continue;
                    }
                    vector<pair<int,int>> choices(WEEK_COUNT,pair<int,int>(0,0));
                    choices[icpc1].first = 1;
                    choices[icpc2].first = 1;
                    choices[ccpc1].second = 1;
                    choices[ccpc2].second = 1;
                    ops.push_back(choices);
                }
            }
        }
    }
    long long ans = 0;
    for (auto& z : ops) {
        for (auto& b : ops) {
            for (auto& h : ops) {
                bool ok = true;
                for (int w = 0; w < WEEK_COUNT; w++) {
                    if (z[w].first + b[w].first + h[w].first == 3) {
                        ok = false;
                        break;
                    }
                    if (z[w].second + b[w].second + h[w].second == 3) {
                        ok = false;
                        break;
                    }
                }
                if (ok) {
                    ans++;
                }
            }
        }
    }
    cout << ans << endl;
}