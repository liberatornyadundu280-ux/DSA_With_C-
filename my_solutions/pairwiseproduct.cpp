#include<iostream>
using namespace std;
int main() {
   //testing max pairproduct in an array
   int n;
   cin>>n;
   int arr[n];
   for(int i=0;i<n;i++){
       cin>>arr[i];
   }
   long long max1=-1,max2=-1;
   for(int i=0;i<n;i++){
       if(arr[i]>max1){
           max2=max1;
           max1=arr[i];
       }
       else if(arr[i]>max2){
           max2=arr[i];
       }
   }
   /*
   alternative implementation
    sort(arr,arr+n);
    long long max1=arr[n-1];
    long long max2=0;
    for(int i=n-2;i>=0;i--){
        if(arr[i]!=max1){
            max2=arr[i];
            break;
        }
    }
        cout<<max1*max2<<endl;
   */
   cout<<max1*max2<<endl;   
   return 0;
}   