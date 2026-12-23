// obj is 2D Array {{},{},{},} ; {a,b} a -> profit , b->weight
//we have to push items to truck atmost maxWeight and gain maxProfit

#include <algorithm>
#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;

double fractionalKnapsack(vector<vector<int>>& obj, int maxWeight) {
    sort(obj.begin(), obj.end(), [](const vector<int>& a, const vector<int>& b) {
        return (double)a[0] / a[1] > (double)b[0] / b[1];
    });

    double maxProfit = 0.0;

    for (const auto& item : obj) {
        if (maxWeight == 0) {
            break;
        }

        int profit = item[0];
        int weight = item[1];

        if (weight <= maxWeight) {
            maxProfit += profit;
            maxWeight -= weight;
        } else {
            maxProfit += ((double)profit / weight) * maxWeight;
            maxWeight = 0;
        }
    }

    return maxProfit;
}

int main() {
    vector<vector<int>> obj = {{60, 10}, {100, 20}, {120, 30}};
    int maxWeight = 50;

    cout << fixed << setprecision(3) << fractionalKnapsack(obj, maxWeight) << endl;

    return 0;
}
