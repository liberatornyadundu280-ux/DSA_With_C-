#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <sstream>

using std::vector;
using std::string;
using std::sort;

// Custom comparison function for the Maximum Salary problem
bool is_greater_or_equal(const string& a, const string& b) {
    // A comes before B if the string A+B is lexicographically greater than B+A
    // Example: is_greater_or_equal("2", "21") -> "221" > "212" -> returns true
    return (a + b) > (b + a);
}

string largest_number(vector<string> a) {
    
    // Use std::sort with the custom comparison function
    sort(a.begin(), a.end(), is_greater_or_equal);
    
    // Concatenate the sorted numbers
    std::stringstream ss;
    for (const string& s : a) {
        ss << s;
    }

    string result = ss.str();
    
    // Optional: Handle the case where all numbers are "0"
    if (result.length() > 1 && result[0] == '0') {
        return "0";
    }

    return result;
}

int main() {
    int n;
    // std::cin >> n; is already provided in your original main
    if (!(std::cin >> n)) return 0; // Check for valid input

    vector<string> a(n);
    for (size_t i = 0; i < a.size(); i++) {
        if (!(std::cin >> a[i])) return 0; // Check for valid input
    }
    
    std::cout << largest_number(a);

    return 0;
}