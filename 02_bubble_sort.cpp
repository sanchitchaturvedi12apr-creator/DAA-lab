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

    for (int pass = 0; pass < count - 1; ++pass) {
        for (int index = 0; index < count - pass - 1; ++index) {
            if (values[index] > values[index + 1]) {
                swap(values[index], values[index + 1]);
            }
        }
    }

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}

