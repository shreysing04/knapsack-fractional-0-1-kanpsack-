#include <bits/stdc++.h>
using namespace std;

struct Item {
    int value, weight;
};

// Comparator to sort items by value/weight ratio (descending)
bool cmp(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

double fractionalKnapsack(int W, Item arr[], int n) {
    // Sort items by highest value/weight ratio
    sort(arr, arr + n, cmp);

    double totalValue = 0.0; // result

    for (int i = 0; i < n; i++) {
        if (arr[i].weight <= W) {
            // take the whole item
            W -= arr[i].weight;
            totalValue += arr[i].value;
        } else {
            // take fraction of the item
            totalValue += arr[i].value * ((double)W / arr[i].weight);
            break; // bag is full
        }
    }

    return totalValue;
}

int main() {
    int n, W;
    cout << "Enter number of items: ";
    cin >> n;

    Item arr[n];
    cout << "Enter value and weight of items:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i].value >> arr[i].weight;
    }

    cout << "Enter capacity of knapsack: ";
    cin >> W;

    cout << "Maximum value we can obtain = "
         << fractionalKnapsack(W, arr, n);

    return 0;
}