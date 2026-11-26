#include <iostream>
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

    for (int index = 1; index < count; ++index) {
        int currentValue = values[index];
        int previousIndex = index - 1;

        while (previousIndex >= 0 && values[previousIndex] > currentValue) {
            values[previousIndex + 1] = values[previousIndex];
            --previousIndex;
        }
        values[previousIndex + 1] = currentValue;
    }

    cout << "Sorted elements: ";
    for (int value : values) {
        cout << value << ' ';
    }
    cout << '\n';
    return 0;
}
