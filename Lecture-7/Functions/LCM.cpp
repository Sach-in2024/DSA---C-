#include<iostream>
using namespace std;


// LCM = a*b/ gcd(a,b)


int gcd(int a, int b){
  while(b != 0){
    int temp = b;
    b = a%b;
    a = temp;
  }
  return a;
}

int lcm(int a, int b){
  return(a*b) / gcd(a,b);
}

int main(){
  int n1;
  cout << "Enter the value of n1: ";
  cin >> n1;
  
  int n2;
  cout << "Enter the value of n2: ";
  cin >> n2;

  int result = lcm(n1,n2);
  cout << result << endl;
}