#include<iostream>
using namespace std;

int main(){

  int arr[5] = {1,2,3,4,5};

  char ch[6] = "abcde";

  cout << arr << endl;
  cout << ch << endl; // Isme string he print hoga, kyuki char array ke case me null character '\0' add hoto hai.

  char *c = &ch[0];
  cout << c << endl; // Isme bhi string he print hoga, kyuki char pointer ke case me bhi null character '\0' add hoto hai.

  char temp = 'z';
  char *p = &temp;
  cout << (void*)&p << endl; // Isme pointer variable p ka address print hoga, kyuki p ek pointer variable hai aur uska address print hoto hai. (void*) is used to print the address of pointer variable p, otherwise it will print the value of pointer variable p which is the address of temp variable.
}