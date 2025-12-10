#include<iostream>
using namespace std;
/*
Euclidean Algorithm to find GCD of two numbers
    * this is the most efficient way to find GCD
    * GCD(a,b) = GCD(b, a%b)
    * base case: GCD(a,0) = a
    * time complexity: O(log(min(a,b)))
    * space complexity: O(1) if implemented iteratively, O(log(min(a,b))) if implemented recursively due to function call stack
    * example: GCD(48,18)
        - GCD(48,18) = GCD(18,48%18) = GCD(18,12)
        - GCD(18,12) = GCD(12,18%12) = GCD(12,6)
        - GCD(12,6) = GCD(6,12%6) = GCD(6,0)
        - GCD(6,0) = 6
    how it works:
        - we keep replacing the larger number with the remainder of the larger number divided by the smaller number
        - this process continues until one of the numbers becomes zero
        - the other number at that point is the GCD
*/
int gcd(int a,int b){
    if(b==0)
        return a;
    return gcd(b,a%b);
}
int main() {
    int a,b;
    cin>>a>>b;
    cout<<gcd(a,b)<<endl;
    return 0;
}   