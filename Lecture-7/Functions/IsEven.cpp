#include<iostream>
using namespace std;

// 1st Approach

// bool isEven(int n){
//   if(n % 2 == 0){
//     return true;
//   } else {
//     return false;
//   }
// }

// 2nd Approach

bool isEven(int n){
  // odd
  if(n & 1){
    return 0;
  }
  else{
    return 1;
  }
}

int main(){
  int num;
  cout << "Enter the value of num: ";
  cin >> num;

  if(isEven(num)){
    cout << "Number is even" << endl;
  
  } else {
    cout << "Number is odd" << endl;
  }
}

// Both approaches are correct and will give the same output. The second approach uses bitwise AND operation to determine if a number is even or odd, which is generally more efficient. 
// They both have a time complexity of O(1).