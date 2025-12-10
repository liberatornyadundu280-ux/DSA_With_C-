#include <iostream>
#include <vector>
#include <algorithm>

using std::cin;
using std::cout;
using std::vector;

int compute_min_refills(int dist, int tank, vector<int>& stops) {
    
    vector<int> all_stops;
    all_stops.push_back(0); 
    for (int stop : stops) {
        all_stops.push_back(stop);
    }
    all_stops.push_back(dist);

    int num_refills = 0;
    int current_stop_index = 0;
    int n = all_stops.size();

    while (current_stop_index < n - 1) {
        int last_refill_index = current_stop_index;
        
        while (current_stop_index < n - 1 && 
               (all_stops[current_stop_index + 1] - all_stops[last_refill_index]) <= tank) {
            
            current_stop_index++;
        }

        if (current_stop_index == last_refill_index) {
            return -1;
        }
        
        if (current_stop_index < n - 1) {
            num_refills++;
        }
    }

    return num_refills;
}

int main() {
    int d = 0;
    cin >> d;
    int m = 0;
    cin >> m;
    int n = 0;
    cin >> n;

    vector<int> stops(n);
    for (size_t i = 0; i < n; ++i)
        cin >> stops.at(i);

    cout << compute_min_refills(d, m, stops) << "\n";

    return 0;
}