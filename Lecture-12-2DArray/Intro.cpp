/*
TYPES OF 2D ARRAY

A 2D array (Two-Dimensional Array) is a collection of elements arranged in rows and columns. 
It is also called a matrix. Each element is accessed using two indices: row index and column index.

Syntax:
data_type array_name[rows][columns];

Example:
int arr[3][3];

--------------------------------------------------

1. Row Matrix (Row Array)
A row matrix is a 2D array that contains only one row and multiple columns.

Example:
int arr[1][4] = { {1,2,3,4} };

Representation:
[1 2 3 4]

--------------------------------------------------

2. Column Matrix (Column Array)
A column matrix is a 2D array that contains multiple rows but only one column.

Example:
int arr[4][1] = { {1},{2},{3},{4} };

Representation:
[1]
[2]
[3]
[4]

--------------------------------------------------

3. Square Matrix
A matrix in which the number of rows and columns are equal.

Example:
int arr[3][3] = {
 {1,2,3},
 {4,5,6},
 {7,8,9}
};

--------------------------------------------------

4. Rectangular Matrix
A matrix in which the number of rows and columns are different.

Example:
int arr[2][3] = {
 {1,2,3},
 {4,5,6}
};

--------------------------------------------------

5. Diagonal Matrix
A square matrix in which all elements except the main diagonal are zero.

Example:
int arr[3][3] = {
 {1,0,0},
 {0,5,0},
 {0,0,9}
};

--------------------------------------------------

6. Identity Matrix
A square matrix where all diagonal elements are 1 and the rest are 0.

Example:
int arr[3][3] = {
 {1,0,0},
 {0,1,0},
 {0,0,1}
};

--------------------------------------------------

7. Null Matrix
A matrix in which all elements are zero.

Example:
int arr[2][2] = {
 {0,0},
 {0,0}
};
*/

#include<iostream>
using namespace std;

int main(){

  // Create 2D array
  int arr[3][4];

  // Taking input in 2D array
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 4; j++){
      cin >> arr[i][j];
    }
  }

  // Print 2D array
   for(int i = 0; i < 3; i++){
    for(int j = 0; j < 4; j++){
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }
}