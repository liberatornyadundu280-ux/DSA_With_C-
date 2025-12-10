#include<iostream>
#include<vector>
using namespace std;
int main()
{
    long n;
    cin>>n;
    long long  a=0,b=1;
    
    if (n <= 1 ) {
        cout<<n<<endl;
        return 0; // F1
    }
    for(long i=1;i<n;i++)
    {
        long long temp=a+b;
        a=b;
        b=temp;
    }
    cout<<b<<endl;
    return 0;
}