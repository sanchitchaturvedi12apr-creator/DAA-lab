#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int startVertex;
    int endVertex;
    int weight;
};

int findRoot(vector<int>& parent, int vertex) {
    if (parent[vertex] != vertex) {
        parent[vertex] = findRoot(parent, parent[vertex]);
    }
    return parent[vertex];
}

int main() {
    int vertexCount, edgeCount;
    cout << "Enter number of vertices and edges: ";
    cin >> vertexCount >> edgeCount;

    vector<Edge> edges(edgeCount);
    cout << "Enter each edge as: start end weight (vertices numbered from 0):\n";
    for (Edge& edge : edges) {
        cin >> edge.startVertex >> edge.endVertex >> edge.weight;
    }

    sort(edges.begin(), edges.end(), [](const Edge& first, const Edge& second) {
        return first.weight < second.weight;
    });

    vector<int> parent(vertexCount);
    for (int vertex = 0; vertex < vertexCount; ++vertex) {
        parent[vertex] = vertex;
    }

    int selectedEdgeCount = 0;
    long long totalCost = 0;
    cout << "Edges in the minimum spanning tree:\n";

    for (const Edge& edge : edges) {
        int firstRoot = findRoot(parent, edge.startVertex);
        int secondRoot = findRoot(parent, edge.endVertex);

        if (firstRoot != secondRoot) {
            parent[firstRoot] = secondRoot;
            cout << edge.startVertex << " - " << edge.endVertex
                 << " : " << edge.weight << '\n';
            totalCost += edge.weight;
            ++selectedEdgeCount;
        }
    }

    if (selectedEdgeCount != vertexCount - 1) {
        cout << "A spanning tree does not exist.\n";
    } else {
        cout << "Total cost: " << totalCost << '\n';
    }
    return 0;
}
