#include <iostream>
#include <vector>

using namespace std;

const string ADD = "ADD";
const string DEL = "DEL";
const string QUERY = "QUERY";

bool hasStr(string& str,vector<pair<string,int>>& kvtable) {
    for (auto& kv : kvtable) {
        if (str == kv.first) {
            return true;
        }
    }
    return false;
}

int searchStr(string& str,vector<pair<string,int>>& kvtable) {
    int size;
    if (kvtable.empty()) {
        size = 0;
    }
    else {
        size = kvtable.size();
    }
    for (int i = 0; i < size; i++) {
        if (str == kvtable[i].first) {
            return i;
        }
    }
    return -1;
}

int main() {
    int n;
    cin >> n;
    vector<pair<string, int>> kvtable;
    for (int i = 0; i < n; i++) {
        string currentop;
        cin >> currentop;
        if (currentop == ADD) {
            string str;
            int weight;
            cin >> str >> weight;
            if (hasStr(str, kvtable)) {
                auto i = searchStr(str, kvtable);
                kvtable[i].second = weight;
            }
            else {
                kvtable.emplace_back(str, weight);
            }
        }
        if (currentop == DEL) {
            string str;
            cin >> str;
            if (hasStr(str, kvtable)) {
                auto i = searchStr(str, kvtable);
                kvtable.erase(kvtable.begin() + i);
            }
        }
        if (currentop == QUERY) {
            string str;
            cin >> str;
            int cnt = 0;
            long long totalweight = 0;
            for (auto& kv : kvtable) {
                if (kv.first.compare(0, str.size(), str) == 0) {
                    cnt++;
                    totalweight += kv.second;
                }
            }
            cout << cnt << " " << totalweight << endl;
        }
    }
}

