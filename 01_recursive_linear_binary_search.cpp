#include <iostream>
#include <vector>
using namespace std;

int recursiveLinearSearch(const vector<int>& values, int target, int index) {
    if (index == static_cast<int>(values.size())) {
        return -1;
    }
    if (values[index] == target) {
        return index;
    }
    return recursiveLinearSearch(values, target, index + 1);
}

int recursiveBinarySearch(const vector<int>& values, int target, int left, int right) {
    if (left > right) {
        return -1;
    }

    int middle = left + (right - left) / 2;
    if (values[middle] == target) {
        return middle;
    }
    if (target < values[middle]) {
        return recursiveBinarySearch(values, target, left, middle - 1);
    }
    return recursiveBinarySearch(values, target, middle + 1, right);
}

int main() {
    int count;
    cout << "Enter number of elements: ";
    cin >> count;

    vector<int> values(count);
    cout << "Enter elements for linear search: ";
    for (int& value : values) {
        cin >> value;
    }

    int target;
    cout << "Enter value to search: ";
    cin >> target;

    int linearIndex = recursiveLinearSearch(values, target, 0);
    if (linearIndex == -1) {
        cout << "Linear search: value not found.\n";
    } else {
        cout << "Linear search: value found at index " << linearIndex << ".\n";
    }

    cout << "Enter the same elements in sorted order for binary search: ";
    for (int& value : values) {
        cin >> value;
    }

    int binaryIndex = recursiveBinarySearch(values, target, 0, count - 1);
    if (binaryIndex == -1) {
        cout << "Binary search: value not found.\n";
    } else {
        cout << "Binary search: value found at index " << binaryIndex << ".\n";
    }
    return 0;
}
