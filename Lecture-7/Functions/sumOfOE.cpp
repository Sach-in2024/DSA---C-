#include<iostream>
using namespace std;

void sumOddEvenPositions(int n, int &oddSum, int &evenSum){
   oddSum = 0;
   evenSum = 0;

  int pos = 1;

  while(n > 0){
    int digit = n % 10;
    if(pos % 2 == 1){
      oddSum += digit;
    } else {
      evenSum += digit;
    }
    n = n/10;
    pos++;
  }
  
}

int main(){
  int n;
  cout <<"Enter a number: ";
  cin >> n;

  int oddSum, evenSum;
  sumOddEvenPositions(n, oddSum, evenSum);

  cout << "Sum of digits at odd positions: " << oddSum << endl;
  cout << "Sum of digits at even positions: " << evenSum << endl;
}