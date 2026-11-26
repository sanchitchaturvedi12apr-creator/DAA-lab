#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int count;
    cout << "Enter number of elements: ";
    cin >> count;

    vector<int> values(count);
    cout << "Enter integer elements: ";
    for (int& value : values) {
        cin >> value;
    }

    if (count == 0) {
        cout << "No elements to sort.\n";
        return 0;
    }

    int minimumValue = *min_element(values.begin(), values.end());
    int maximumValue = *max_element(values.begin(), values.end());
    vector<int> frequencies(maximumValue - minimumValue + 1, 0);

    for (int value : values) {
        ++frequencies[value - minimumValue];
    }

    cout << "Sorted elements: ";
    for (int index = 0; index < static_cast<int>(frequencies.size()); ++index) {
        while (frequencies[index] > 0) {
            cout << index + minimumValue << ' ';
            --frequencies[index];
        }
    }
    cout << '\n';
    return 0;
}
