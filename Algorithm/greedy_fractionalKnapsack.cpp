#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n = 3;
    double capacity = 50;

    double weight[] = {10, 20, 30};
    double profit[] = {60, 100, 120};

    double ratio[3];

    // Calculate profit/weight ratio
    for (int i = 0; i < n; i++) {
        ratio[i] = profit[i] / weight[i];
    }

    // Sort items by ratio in descending order
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                swap(ratio[i], ratio[j]);
                swap(weight[i], weight[j]);
                swap(profit[i], profit[j]);
            }
        }
    }

    double maxProfit = 0;

    for (int i = 0; i < n; i++) {
        if (weight[i] <= capacity) {
            maxProfit += profit[i];
            capacity -= weight[i];
        }
        else {
            maxProfit += ratio[i] * capacity;
            capacity = 0;
            break;
        }
    }

    cout << "Maximum Profit: " << maxProfit;

    return 0;
}