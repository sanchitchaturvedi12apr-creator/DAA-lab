#include <iostream>
#include <vector>
using namespace std;

bool findSubset(const vector<int>& numbers, int index, int remainingSum,
                vector<int>& selectedNumbers) {
    if (remainingSum == 0) {
        return true;
    }
    if (index == static_cast<int>(numbers.size()) || remainingSum < 0) {
        return false;
    }

    selectedNumbers.push_back(numbers[index]);
    if (findSubset(numbers, index + 1,
                   remainingSum - numbers[index], selectedNumbers)) {
        return true;
    }

    selectedNumbers.pop_back();
    return findSubset(numbers, index + 1, remainingSum, selectedNumbers);
}

int main() {
    int count;
    cout << "Enter number of elements: ";
    cin >> count;

    vector<int> numbers(count);
    cout << "Enter non-negative elements: ";
    for (int& number : numbers) {
        cin >> number;
    }

    int targetSum;
    cout << "Enter target sum: ";
    cin >> targetSum;

    vector<int> selectedNumbers;
    if (findSubset(numbers, 0, targetSum, selectedNumbers)) {
        cout << "Subset found: ";
        for (int number : selectedNumbers) {
            cout << number << ' ';
        }
        cout << '\n';
    } else {
        cout << "No subset has the target sum.\n";
    }
    return 0;
}
