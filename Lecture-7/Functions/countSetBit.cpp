#include<iostream>
using namespace std;

// 1st Approach

// int countSetBits(int n){
//   int count = 0;
//   while(n != 0){
//     if(n&1){
//       count++;

//     }
//     n = n >> 1;
//   }
//   return count;
// }

// 2nd Approach

int countSetBits(int n){
  int count = 0;
  while(n != 0){
    n = n & (n-1);
    count++;
  }
  return count;
}
int main(){
  int a,b;
  cin >> a >> b;

 int ans = countSetBits(a) + countSetBits(b);
  cout << "Total set bits: " << ans << endl;
}