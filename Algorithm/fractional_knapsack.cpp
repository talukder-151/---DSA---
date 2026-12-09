#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n = 4;
    int capacity = 7;

    int weight[] = {2, 3, 4, 1};
    int profit[] = {7, 9, 10, 4};

    double ratio[4];

    for (int i = 0; i < n; i++) {
        ratio[i] = (double)profit[i] / weight[i];
    }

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

    cout << "Maximum Profit: " << maxProfit << endl;

    return 0;
}
