#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int vertexCount;
    cout << "Enter number of vertices: ";
    cin >> vertexCount;

    vector<vector<int>> cost(vertexCount, vector<int>(vertexCount));
    cout << "Enter adjacency cost matrix (0 means no edge):\n";
    for (vector<int>& row : cost) {
        for (int& edgeCost : row) {
            cin >> edgeCost;
        }
    }

    if (vertexCount == 0) {
        cout << "No vertices were entered.\n";
        return 0;
    }

    vector<int> minimumEdgeCost(vertexCount, INT_MAX);
    vector<int> parent(vertexCount, -1);
    vector<bool> included(vertexCount, false);
    minimumEdgeCost[0] = 0;

    for (int step = 0; step < vertexCount; ++step) {
        int currentVertex = -1;
        for (int vertex = 0; vertex < vertexCount; ++vertex) {
            if (!included[vertex] &&
                (currentVertex == -1 ||
                 minimumEdgeCost[vertex] < minimumEdgeCost[currentVertex])) {
                currentVertex = vertex;
            }
        }

        if (currentVertex == -1 || minimumEdgeCost[currentVertex] == INT_MAX) {
            break;
        }

        included[currentVertex] = true;
        for (int nextVertex = 0; nextVertex < vertexCount; ++nextVertex) {
            if (cost[currentVertex][nextVertex] != 0 &&
                !included[nextVertex] &&
                cost[currentVertex][nextVertex] < minimumEdgeCost[nextVertex]) {
                minimumEdgeCost[nextVertex] = cost[currentVertex][nextVertex];
                parent[nextVertex] = currentVertex;
            }
        }
    }

    long long totalCost = 0;
    cout << "Edges in the minimum spanning tree:\n";
    for (int vertex = 1; vertex < vertexCount; ++vertex) {
        if (parent[vertex] == -1) {
            cout << "A spanning tree does not exist.\n";
            return 0;
        }
        cout << parent[vertex] << " - " << vertex
             << " : " << minimumEdgeCost[vertex] << '\n';
        totalCost += minimumEdgeCost[vertex];
    }

    cout << "Total cost: " << totalCost << '\n';
    return 0;
}
