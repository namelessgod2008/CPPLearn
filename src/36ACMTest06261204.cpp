#include <iostream>
#include <vector>

using namespace std;

int main() {
    int pricecategory;
    int inputcash;
    int tagkind;
    cin >> pricecategory >> inputcash;
    vector<int> pricelist(pricecategory + 1);
    for (int i = 1; i <= pricecategory; i++) {
        cin >> pricelist[i];
    }
    cin >> tagkind;
    if (inputcash > pricelist[tagkind]) {
        cout << inputcash - pricelist[tagkind];
    }
    else {
        cout << "insufficent";
    }
}
