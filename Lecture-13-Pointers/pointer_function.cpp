#include<iostream>
using namespace std;

void print(int *p){
  cout << p << endl; // address of value variable

  cout << *p << endl; // value of value variable
}

int main(){
  int value = 5;
  int *p = &value;

  print(p);
}