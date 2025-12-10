#include<iostream>
using namespace std;
int gcd(int a,int b)
{
    if(b==0)
    return a;
    return gcd(b,a%b);
}
long long lcm(int a,int b)
{
    long long product= (long long)a*b;
    long long g=gcd(a,b);
    if(g==0)return 0;
    else return abs(product)/g;
}

int main()
{
    int a,b;
    cin>>a>>b;
    cout<<lcm(a,b)<<endl;
    return 0;
}