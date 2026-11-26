#include <iostream>
#include <vector>
using namespace std;

long long comparisonCount = 0;

void mergeCounted(vector<int>& values, int left, int middle, int right) {
    vector<int> mergedValues;
    int firstIndex = left;
    int secondIndex = middle + 1;

    while (firstIndex <= middle && secondIndex <= right) {
        ++comparisonCount;
        if (values[firstIndex] <= values[secondIndex]) {
            mergedValues.push_back(values[firstIndex++]);
        } else {
            mergedValues.push_back(values[secondIndex++]);
        }
    }
    while (firstIndex <= middle) {
        mergedValues.push_back(values[firstIndex++]);
    }
    while (secondIndex <= right) {
        mergedValues.push_back(values[secondIndex++]);
    }

    for (int index = 0; index < static_cast<int>(mergedValues.size()); ++index) {
        values[left + index] = mergedValues[index];
    }
}

void mergeSortAndCount(vector<int>& values, int left, int right) {
    if (left >= right) {
        return;
    }

    int middle = left + (right - left) / 2;
    mergeSortAndCount(values, left, middle);
    mergeSortAndCount(values, middle + 1, right);
    mergeCounted(values, left, middle, right);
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

    mergeSortAndCount(values, 0, count - 1);

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << "\nElement comparisons: " << comparisonCount << '\n';
    return 0;
}
