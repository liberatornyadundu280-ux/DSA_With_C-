#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath> // For standard math functions if needed, but not required here

using std::cin;
using std::cout;
using std::vector;
using std::pair;
using std::sort;

// Define a structure to hold item data and the crucial ratio
struct Item {
    double ratio;
    int weight;
    int value;
};

// Custom comparison function for the greedy choice
// We want to sort in DESCENDING order of ratio (a > b)
bool compareItems(const Item& a, const Item& b) {
    return a.ratio > b.ratio;
}

double get_optimal_value(int capacity, const vector<int>& weights, const vector<int>& values) {
    double total_value = 0.0;
    int remaining_capacity = capacity;
    int n = values.size();

    // 1. Create the Item structure vector and calculate ratios
    vector<Item> items(n);
    for (int i = 0; i < n; ++i) {
        items[i].value = values[i];
        items[i].weight = weights[i];
        // Ensure division by zero is handled, although weights should be positive
        items[i].ratio = (double)values[i] / weights[i];
    }

    // 2. Sort the items by ratio in descending order (Greedy Step)
    sort(items.begin(), items.end(), compareItems);

    // 3. Iterate and fill the knapsack
    for (int i = 0; i < n; ++i) {
        if (remaining_capacity == 0) {
            break; // Knapsack is full
        }

        const Item& current_item = items[i];

        if (current_item.weight <= remaining_capacity) {
            // Case 1: Take the whole item (No fraction needed)
            remaining_capacity -= current_item.weight;
            total_value += current_item.value;
        } else {
            // Case 2: Take a fraction of the item (The final item)
            
            // Calculate the fraction of the item's weight we can take
            double fraction = (double)remaining_capacity / current_item.weight;
            
            // Add the value of that fraction to the total
            total_value += fraction * current_item.value;
            
            // The knapsack is now full (remaining_capacity becomes 0)
            remaining_capacity = 0;
            break; // Stop here, as the knapsack is full
        }
    }

    return total_value;
}

// The main function for I/O is left mostly as you provided:
int main() {
    // Note: The provided starter code often reads 'n' first, then 'capacity'
    // but the I/O standard for this problem is typically: N, W, V1, W1, V2, W2, ...
    int n;
    int capacity;
    if (!(cin >> n >> capacity)) return 0;
    
    vector<int> values(n);
    vector<int> weights(n);
    for (int i = 0; i < n; i++) {
        if (!(cin >> values[i] >> weights[i])) return 0;
    }

    double optimal_value = get_optimal_value(capacity, weights, values);

    // Use cout.precision for required output format
    cout.precision(4); 
    cout << std::fixed << optimal_value << std::endl;
    
    return 0;
}