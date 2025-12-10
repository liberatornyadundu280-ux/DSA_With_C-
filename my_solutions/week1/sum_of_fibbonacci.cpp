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
    int sum=1;
    for(long i=1;i<n;i++)
    {
        long long temp=a+b;
        a=b;
        b=temp;
        sum+=temp;
    }
    cout<<sum%10<<endl;
    return 0;
}