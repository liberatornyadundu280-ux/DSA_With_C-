#include<iostream>
#include<vector>
using namespace std;
int main()
{
    long n;
    cin>>n;
    long long a=0,b=1;
    vector<long long>arr={0,1};
    cout<<"0 1 ";
    for(long long i=1;i<n;i++)
    {
        long long temp=a+b;
        a=b;
        b=temp;
        arr.push_back(temp);
        cout<<temp%10<<" ";
    }
    return 0;
}