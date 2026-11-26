#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int count;
    cout << "Enter number of elements: ";
    cin >> count;

    vector<int> values(count);
    cout << "Enter elements: ";
    for (int& value : values) {
        cin >> value;
    }

    for (int position = 0; position < count - 1; ++position) {
        int minimumIndex = position;
        for (int index = position + 1; index < count; ++index) {
            if (values[index] < values[minimumIndex]) {
                minimumIndex = index;
            }
        }
        swap(values[position], values[minimumIndex]);
    }

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}

