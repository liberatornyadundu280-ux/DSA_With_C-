#include <iostream>
#include<vector>
using namespace std;
int split(int &m,int s)
{
  int c=0;
  while(m/s)
  { 
    c+=m/s;
    m%=s;
  }
  return c;
}
int get_change(int m) {
  //write your code here
  // vector<int>arr={1,5,10};
  int n=0;
  n=split(m,10);
  n+=split(m,5);
  return n+m;
}

int main() {
  int m;
  std::cin >> m;
  std::cout << get_change(m) << '\n';
}
