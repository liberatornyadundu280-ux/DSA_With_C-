#include<iostream>
#include<vector>
using namespace std;

int main()
{
    long n;
    cin>>n;
    const int p=60;
    n%=p;
     if (n <= 1 ) {
        cout<<n<<endl;
        return 0; // F1
    }
    long long  a=0,b=1; 
    for(int i=2;i<=n+1;i++)
    {
        long long temp=b;
        b=(a+b)%p;
        a=temp;
    }
    cout<<(a*b)%10<<endl;
    return 0;
}