#include<iostream>
using namespace std;

int main(){
  int arr[10] = {2,5,6};

  /*
  
  // The name of the array is a pointer to the first element of the array. So, arr is a pointer to the first element of the array. Therefore, arr and &arr[0] will give the same address.
  cout << "Address of first memory block is: " << arr << endl;

  cout << "Address of first memory block is: " << &arr[0] << endl;

  cout << "Value of first memory block is: " << *arr<< endl;  // *arr will give the value of the first memory block.

  cout << "Value of first memory block is: " << *(arr+1)<< endl;  // *(arr+1) will give the value of the second memory block.

  arr[i] = *(arr + i);  

  i[arr] = *(i + arr);  // arr[i] is the same as *(arr + i). This is because arr is a pointer to the first element of the array, and arr + i will give the address of the ith element of the array. Therefore, *(arr + i) will give the value of the ith element of the array.

  

  int temp[10] = {1,2};
  cout << sizeof(temp) << endl; // size of array = number of elements * size of each element

  int *ptr = &temp[0];
  cout << sizeof(ptr) << endl; // size of pointer is same for all data types (4 or 8 bytes depending on system)

  cout << sizeof(*ptr) << endl; // size of data type that pointer is pointing to (size of int in this case)

  cout << sizeof(&ptr) << endl; // size of pointer to pointer (size of pointer in this case)

  
  // for arr -> No. of block * 4 -> 10 * 4 = 40 bytes
  
  // for ptr -> size of pointer -> 4 or 8 bytes depending on system

  */


  int a[20] = {1,2,3,5};
  cout << &a[0] << endl; // address of first element of the array
  cout << &a << endl; // address of the array
  cout << a << endl; // value of the first element of the array

  int *p = &a[0];
  cout << p << endl;
  cout << *p << endl;
  cout << &p << endl; // address of pointer variable p
}