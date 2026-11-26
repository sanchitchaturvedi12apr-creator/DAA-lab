#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int partition(vector<int>& values, int low, int high) {
    int pivot = values[high];
    int smallerIndex = low - 1;

    for (int current = low; current < high; ++current) {
        if (values[current] <= pivot) {
            ++smallerIndex;
            swap(values[smallerIndex], values[current]);
        }
    }

    swap(values[smallerIndex + 1], values[high]);
    return smallerIndex + 1;
}

void quickSort(vector<int>& values, int low, int high) {
    if (low < high) {
        int pivotIndex = partition(values, low, high);
        quickSort(values, low, pivotIndex - 1);
        quickSort(values, pivotIndex + 1, high);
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

    quickSort(values, 0, count - 1);

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}

