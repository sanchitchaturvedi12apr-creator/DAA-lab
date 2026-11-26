#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int itemCount, capacity;
    cout << "Enter number of items and knapsack capacity: ";
    cin >> itemCount >> capacity;

    vector<int> weights(itemCount);
    vector<int> values(itemCount);

    cout << "Enter item weights: ";
    for (int& weight : weights) {
        cin >> weight;
    }

    cout << "Enter item values: ";
    for (int& value : values) {
        cin >> value;
    }

    vector<vector<int>> bestValue(itemCount + 1, vector<int>(capacity + 1, 0));

    for (int item = 1; item <= itemCount; ++item) {
        for (int currentCapacity = 0; currentCapacity <= capacity; ++currentCapacity) {
            bestValue[item][currentCapacity] = bestValue[item - 1][currentCapacity];

            if (weights[item - 1] <= currentCapacity) {
                int valueWithItem = values[item - 1] +
                    bestValue[item - 1][currentCapacity - weights[item - 1]];
                bestValue[item][currentCapacity] =
                    max(bestValue[item][currentCapacity], valueWithItem);
            }
        }
    }

    cout << "Maximum value: " << bestValue[itemCount][capacity] << '\n';
    return 0;
}
