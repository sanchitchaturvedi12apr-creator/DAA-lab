#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void heapify(vector<int>& values, int heapSize, int rootIndex) {
    int largestIndex = rootIndex;
    int leftChild = 2 * rootIndex + 1;
    int rightChild = 2 * rootIndex + 2;

    if (leftChild < heapSize && values[leftChild] > values[largestIndex]) {
        largestIndex = leftChild;
    }
    if (rightChild < heapSize && values[rightChild] > values[largestIndex]) {
        largestIndex = rightChild;
    }

    if (largestIndex != rootIndex) {
        swap(values[rootIndex], values[largestIndex]);
        heapify(values, heapSize, largestIndex);
    }
}

int main() {
    int count;
    cout << "Enter number of elements: ";
    cin >> count;

    vector<int> values(count);
    cout << "Enter elements: ";
    for (int& value : values) {
        cin >> value;
    }

    for (int index = count / 2 - 1; index >= 0; --index) {
        heapify(values, count, index);
    }
    for (int end = count - 1; end > 0; --end) {
        swap(values[0], values[end]);
        heapify(values, end, 0);
    }

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}

