#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int cityCount;
    cout << "Enter number of cities: ";
    cin >> cityCount;

    vector<vector<int>> travelCost(cityCount, vector<int>(cityCount));
    cout << "Enter the cost matrix:\n";
    for (vector<int>& row : travelCost) {
        for (int& cost : row) {
            cin >> cost;
        }
    }

    if (cityCount <= 1) {
        cout << "Minimum tour cost: 0\n";
        return 0;
    }

    vector<int> remainingCities;
    for (int city = 1; city < cityCount; ++city) {
        remainingCities.push_back(city);
    }

    long long minimumTourCost = LLONG_MAX;
    do {
        long long currentTourCost = travelCost[0][remainingCities[0]];
        for (int index = 0; index + 1 < cityCount - 1; ++index) {
            currentTourCost += travelCost[remainingCities[index]][remainingCities[index + 1]];
        }
        currentTourCost += travelCost[remainingCities.back()][0];
        minimumTourCost = min(minimumTourCost, currentTourCost);
    } while (next_permutation(remainingCities.begin(), remainingCities.end()));

    cout << "Minimum tour cost: " << minimumTourCost << '\n';
    return 0;
}
