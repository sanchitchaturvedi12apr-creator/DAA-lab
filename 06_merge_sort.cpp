#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& values, int left, int middle, int right) {
    vector<int> mergedValues;
    int firstIndex = left;
    int secondIndex = middle + 1;

    while (firstIndex <= middle && secondIndex <= right) {
        if (values[firstIndex] <= values[secondIndex]) {
            mergedValues.push_back(values[firstIndex]);
            ++firstIndex;
        } else {
            mergedValues.push_back(values[secondIndex]);
            ++secondIndex;
        }
    }

    while (firstIndex <= middle) {
        mergedValues.push_back(values[firstIndex]);
        ++firstIndex;
    }
    while (secondIndex <= right) {
        mergedValues.push_back(values[secondIndex]);
        ++secondIndex;
    }

    for (int index = 0; index < static_cast<int>(mergedValues.size()); ++index) {
        values[left + index] = mergedValues[index];
    }
}

void mergeSort(vector<int>& values, int left, int right) {
    if (left >= right) {
        return;
    }

    int middle = left + (right - left) / 2;
    mergeSort(values, left, middle);
    mergeSort(values, middle + 1, right);
    merge(values, left, middle, right);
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

    mergeSort(values, 0, count - 1);

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}
