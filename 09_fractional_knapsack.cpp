#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    double value;
    double weight;
};

int main() {
    int itemCount;
    cout << "Enter number of items: ";
    cin >> itemCount;

    vector<Item> items(itemCount);
    cout << "Enter value and weight for each item:\n";
    for (Item& item : items) {
        cin >> item.value >> item.weight;
    }

    double capacity;
    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    sort(items.begin(), items.end(), [](const Item& first, const Item& second) {
        return first.value / first.weight > second.value / second.weight;
    });

    double totalValue = 0.0;
    for (const Item& item : items) {
        if (capacity <= 0) {
            break;
        }

        double selectedWeight = min(capacity, item.weight);
        totalValue += selectedWeight * item.value / item.weight;
        capacity -= selectedWeight;
    }

    cout << "Maximum value: " << totalValue << '\n';
    return 0;
}
