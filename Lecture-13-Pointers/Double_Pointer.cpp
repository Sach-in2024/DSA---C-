#include<iostream>
using namespace std;

int main(){

  int i = 5;
  int *p = &i;
  int **p2 = &p;

  cout << p << endl; // address of i variable -> 0x61ff0c

  cout << &p << endl; // address of pointer variable p -> 0x61ff08

  cout << *p << endl; // value of i variable -> 5

  cout << p2 << endl; // address of pointer variable p -> 0x61ff08

  cout << &p2 << endl; // address of pointer variable p2 -> 0x61ff04

  cout << *p2 << endl; // address of i variable (value of pointer variable p) -> 0x61ff0c
 
  cout << **p2 << endl; // value of i variable (value of pointer variable p) -> 5
}