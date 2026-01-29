/*
What is an Array?

An array is a collection of similar data types stored in contiguous memory locations.

👉 Means:

Same type of data

Stored one after another

Accessed using index

Example:

int arr[5] = {10, 20, 30, 40, 50};

🔹 Why we use Arrays?

Without array:

int a, b, c, d, e;


With array:

int arr[5];


✅ Benefits:

Less code

Easy traversal

Better memory management

Useful in sorting, searching, DP, etc.

🔹 Array Indexing

Index starts from 0

Last index = size - 1

Example:

arr[0] = 10
arr[1] = 20
arr[4] = 50

🔹 Declaration of Array
1️⃣ Declaration only
int arr[5];

2️⃣ Declaration + Initialization
int arr[5] = {1, 2, 3, 4, 5};

3️⃣ Size auto-detect
int arr[] = {1, 2, 3};

🔹 Accessing Array Elements
cout << arr[2];   // prints 3rd element

🔹 Taking Input in Array
int arr[5];
for(int i = 0; i < 5; i++){
    cin >> arr[i];
}

🔹 Printing an Array
for(int i = 0; i < 5; i++){
    cout << arr[i] << " ";
}

🔹 Memory Representation

Array is stored continuously in memory.

Example:

int arr[3] = {5, 10, 15};


Memory:

| 5 | 10 | 15 |

🔹 Size of Array
int arr[5];
cout << sizeof(arr);        // total size
cout << sizeof(arr)/sizeof(int);  // number of elements

🔹 Passing Array to Function

Array always passes as reference.

void printArray(int arr[], int n){
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
}


Call:

printArray(arr, 5);

🔹 Important Properties

✔ Array size is fixed
✔ Random access possible → O(1)
✔ Insertion/deletion is costly
✔ Homogeneous data only

🔹 Types of Arrays
1️⃣ 1D Array
int arr[5];

2️⃣ 2D Array
int arr[3][4];


Access:

arr[i][j]

🔹 Common Array 
Access	O(1)
Traversal	O(n)
Searching (Linear)	O(n)
Searching (Binary – sorted)	O(log n)
Insertion	O(n)
Deletion	O(n)
*/

#include<iostream>
using namespace std;

int main(){

  // declare
  //int number[15];

  // accessing an array
  //cout << "Value at 15 index" << endl << number[14] << endl;

  // Initialising an array
  //int second[3] = {5,6,7};

  //cout << "Value at 2nd index " << second[2] << endl;

  //int n = 15;

  //int third[15] = {2,6};
  //cout << "Printing the array " << endl;
  // Print array
  //for(int i = 0; i < n; i++){
   // cout << third[i] << " ";
  //}

  //char ch[5] = {'a','b','c','d','e'};

  //cout << ch[4];

  /*for(int i = 0; i < 5; i++){
    cout << ch[i] << " ";
  } */
   
}
