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

    vector<int> maxVertexSum(vertexSum + 1, 0);

    for (int i = 0; i < sideSum; i++) {
        int var1, var2;
        cin >> var1 >> var2;
        graph[var1].push_back(var2);
    }

    vector<int> seen(vertexSum + 1, 0);
    int round = 0;

    for (int start = vertexSum; start >= 1; --start) {
        if (maxVertexSum[start] != 0) {
            continue;
        }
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

            if (maxVertexSum[currentVertex] != 0) {
                if (maxVertexSum[currentVertex] > maxVertex) {
                    maxVertex = maxVertexSum[currentVertex];
                }
            }
            else {
                for (int val : graph[currentVertex]) {
                    if (seen[val] != round) {
                        queue.push(val);
                        seen[val] = round;
                    }
                }
            }

            if (maxVertex == vertexSum) {
                break;
            }
        }
        maxVertexSum[start] = maxVertex;
    }

    for (int i = 1; i <= vertexSum; i++) {
        if (i < vertexSum) {
            cout << maxVertexSum[i] << " ";
        }
        else {
            cout << maxVertexSum[i];
        }
    }
    return 0;
}