#include <iostream>
#include <vector>
using namespace std;

bool isSafe(const vector<vector<int>>& graph, const vector<int>& cycle,
            int vertex, int position) {
    if (graph[cycle[position - 1]][vertex] == 0) {
        return false;
    }

    for (int index = 0; index < position; ++index) {
        if (cycle[index] == vertex) {
            return false;
        }
    }
    return true;
}

bool findHamiltonianCycle(const vector<vector<int>>& graph,
                          vector<int>& cycle, int position) {
    int vertexCount = static_cast<int>(graph.size());

    if (position == vertexCount) {
        return graph[cycle[position - 1]][cycle[0]] != 0;
    }

    for (int vertex = 1; vertex < vertexCount; ++vertex) {
        if (isSafe(graph, cycle, vertex, position)) {
            cycle[position] = vertex;

            if (findHamiltonianCycle(graph, cycle, position + 1)) {
                return true;
            }

            cycle[position] = -1;
        }
    }
    return false;
}

int main() {
    int vertexCount;
    cout << "Enter number of vertices: ";
    cin >> vertexCount;

    if (vertexCount <= 0) {
        cout << "No Hamiltonian cycle exists.\n";
        return 0;
    }

    vector<vector<int>> graph(vertexCount, vector<int>(vertexCount));
    cout << "Enter adjacency matrix (1 for an edge, 0 otherwise):\n";
    for (vector<int>& row : graph) {
        for (int& edge : row) {
            cin >> edge;
        }
    }

    vector<int> cycle(vertexCount, -1);
    cycle[0] = 0;

    if (findHamiltonianCycle(graph, cycle, 1)) {
        cout << "Hamiltonian cycle: ";
        for (int vertex : cycle) {
            cout << vertex << " -> ";
        }
        cout << cycle[0] << '\n';
    } else {
        cout << "No Hamiltonian cycle exists.\n";
    }
    return 0;
}
