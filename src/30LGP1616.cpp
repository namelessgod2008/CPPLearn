#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int totalTime,totalKind;

    cin >> totalTime >> totalKind;

    vector<vector<int>> medicine(totalKind,vector<int>(2));
    //internal vec
    //0 offset is time cost
    //1 offset is reward

    for (int i = 0; i < totalKind; i++) {
        cin >> medicine[i][0] >> medicine[i][1];
    }

    
}