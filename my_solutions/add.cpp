#include<iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int main() {
    int num1, num2;
    // cout << "Enter two integers: ";
    cin >> num1 >> num2;
    int sum = add(num1, num2);
    cout<< sum << endl;
    return 0;
}