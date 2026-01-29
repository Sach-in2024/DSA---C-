#include<iostream>
using namespace std;

// 1st Approach

// bool isPrime(int n){

//   for(int i = 2; i < n; i++){
    
//     // Divide hoga to prime nhi h
//     if(n % i == 0){
//       return false;
//     }
//   }
//   return true;
// }

// 2nd Approach

bool isPrime(int n){
  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0)
        return false;
}
  return true;
}

int main(){
  int n;
  cout << "Enter a number: ";
  cin >> n;

  if(isPrime(n)){
    cout << "Number is prime" << endl;
    
  } else {
    cout << "Number is not prime" << endl;
    
  }
  
}