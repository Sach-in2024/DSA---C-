#include<iostream>
using namespace std;

int main(){
  int num = 4;

  cout << num << endl;  // 4

  // address of operator - &
  cout << &num << endl; // address of num

  int *ptr = &num;
  cout << "Value of num: " << *ptr << endl; // if we dont write * then it will print address of num, but with * it will print value at that address which is 4

  double d = 4.3;
  double *p2 = &d;

  cout << "Address is: " << p2 << endl;
  cout << "Value is: " << *p2 << endl;

  cout << "Size of integer is: " << sizeof(num) << endl;
  cout << "Size of pointer is: " << sizeof(ptr) << endl; // size of pointer is same for all data types (4 or 8 bytes depending on system)
  cout << "Size of pointer is: " << sizeof(p2) << endl;



}




/*

1. What is a Pointer?

👉 A pointer is a variable that stores the address of another variable

int a = 10;
int *p = &a;
a → normal variable
&a → address of a
p → pointer storing address
🔹 2. Pointer Syntax
data_type *pointer_name;

Example:

int *p;
float *q;
char *c;
🔹 3. Important Operators
📌 Address Operator &
int a = 5;
cout << &a;   // gives address
📌 Dereference Operator *
int *p = &a;
cout << *p;   // gives value at address
🔹 4. Basic Example
int a = 10;
int *p = &a;

cout << p;   // address
cout << *p;  // value (10)
🔹 5. Pointer to Pointer
int a = 10;
int *p = &a;
int **q = &p;
*p → value of a
**q → value of a
🔹 6. Null Pointer
int *p = NULL;   // or nullptr (C++)

👉 Means pointer is not pointing anywhere

🔹 7. Dangling Pointer ⚠️

👉 Pointer pointing to deleted memory

int *p = new int(5);
delete p;   // now p is dangling
🔹 8. Wild Pointer ⚠️

👉 Uninitialized pointer

int *p;  // ❌ dangerous
🔹 9. Pointer Arithmetic
int arr[] = {10,20,30};
int *p = arr;

p++;  // moves to next element

👉 Moves by size of data type
(int = 4 bytes usually)

🔹 10. Array & Pointer Relation
int arr[3] = {1,2,3};

cout << arr;      // address of first element
cout << *arr;     // 1
cout << *(arr+1); // 2

👉 Array name = pointer to first element

🔹 11. Passing Pointer to Function
void update(int *p) {
    *p = 20;
}

int a = 10;
update(&a);

👉 Changes original value (call by reference)

🔹 12. Dynamic Memory Allocation
int *p = new int;
*p = 10;

delete p;
🔹 13. Constant Pointer
📌 Pointer constant
int *const p = &a;
📌 Value constant
const int *p = &a;

*/

