#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int vertexSum,sideSum;

    cin >> vertexSum >> sideSum;

    vector<vector<int>> graph(vertexSum + 1);

    vector<int> maxVertexSum;

    for (int i = 0; i < sideSum; i++) {
        int var1, var2;
        cin >> var1 >> var2;
        graph[var1].push_back(var2);
    }

    vector<int> seen(vertexSum + 1, 0);
    int round = 0;

    for (int start = 1; start <= vertexSum; ++start) {
        ++round;
        queue<int> queue;
        queue.push(start);
        seen[start] = round;
        int maxVertex = start;

        while (!queue.empty()) {
            int currentVertex = queue.front();
            queue.pop();

            if (currentVertex > maxVertex) {
                maxVertex = currentVertex;
            }

            for (int val : graph[currentVertex]) {
                if (seen[val] != round) {
                    queue.push(val);
                    seen[val] = round;
                }
            }

            if (maxVertex == vertexSum) {
                break;
            }
        }
        maxVertexSum.push_back(maxVertex);
    }

    for (int i = 0; i < vertexSum; i++) {
        if (i < vertexSum - 1) {
            cout << maxVertexSum[i] << " ";
        }
        else {
            cout << maxVertexSum[i];
        }
    }
    return 0;
}