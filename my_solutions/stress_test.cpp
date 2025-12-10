#include<iostream>
using namespace std;
int main() {
   //testing max pairprduct in an array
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
   cout<<max1*max2<<endl;   
   //stress test
    /*
    while(true){
         int n=rand()%10+2; //array size between 2 and 11
         int arr[n];
         for(int i=0;i<n;i++){
              arr[i]=rand()%100; //elements between 0 and 99
         }
         //brute force approach
         long long bf_max=-1;
         for(int i=0;i<n;i++){
              for(int j=i+1;j<n;j++){
                if((long long)arr[i]*arr[j]>bf_max){
                     bf_max=(long long)arr[i]*arr[j];
                }
              }
         }
         //optimized approach
         long long opt_max1=-1,opt_max2=-1;
         for(int i=0;i<n;i++){
              if(arr[i]>opt_max1){
                opt_max2=opt_max1;
                opt_max1=arr[i];
              }
              else if(arr[i]>opt_max2){
                opt_max2=arr[i];
              }
         }
         long long opt_max=(long long)opt_max1*opt_max2;
         if(bf_max!=opt_max){
              cout<<"Mismatch found!"<<endl;
              cout<<"Array: ";
              for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
              }
              cout<<endl;
              cout<<"Brute Force Max: "<<bf_max<<endl;
              cout<<"Optimized Max: "<<opt_max<<endl;
              break;
         }
         else{
              cout<<"Test passed for array size "<<n<<endl;
         }  
    }
    */
   
    return 0;
}