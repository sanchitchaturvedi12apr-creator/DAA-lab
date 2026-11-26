#include <iostream>
#include <vector>
#include <utility>
#include <climits>
using namespace std;

int main() {
    int vertexCount, edgeCount;
    cout << "Enter number of vertices and edges: ";
    cin >> vertexCount >> edgeCount;

    vector<vector<pair<int, int>>> graph(vertexCount);
    cout << "Enter directed edges as: start end non-negative-weight "
         << "(vertices numbered from 0):\n";
    for (int edgeIndex = 0; edgeIndex < edgeCount; ++edgeIndex) {
        int startVertex, endVertex, weight;
        cin >> startVertex >> endVertex >> weight;
        graph[startVertex].push_back({endVertex, weight});
    }

    int source;
    cout << "Enter source vertex: ";
    cin >> source;

    vector<long long> distance(vertexCount, LLONG_MAX);
    vector<bool> visited(vertexCount, false);
    distance[source] = 0;

    for (int step = 0; step < vertexCount; ++step) {
        int currentVertex = -1;

        for (int vertex = 0; vertex < vertexCount; ++vertex) {
            if (!visited[vertex] &&
                (currentVertex == -1 || distance[vertex] < distance[currentVertex])) {
                currentVertex = vertex;
            }
        }

        if (currentVertex == -1 || distance[currentVertex] == LLONG_MAX) {
            break;
        }

        visited[currentVertex] = true;
        for (const pair<int, int>& edge : graph[currentVertex]) {
            int nextVertex = edge.first;
            int edgeWeight = edge.second;
            if (distance[currentVertex] + edgeWeight < distance[nextVertex]) {
                distance[nextVertex] = distance[currentVertex] + edgeWeight;
            }
        }
    }

    cout << "Shortest distances from vertex " << source << ":\n";
    for (int vertex = 0; vertex < vertexCount; ++vertex) {
        cout << vertex << ": ";
        if (distance[vertex] == LLONG_MAX) {
            cout << "unreachable";
        } else {
            cout << distance[vertex];
        }
        cout << '\n';
    }
    return 0;
}

