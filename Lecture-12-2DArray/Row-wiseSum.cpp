#include<iostream>
#include <climits> 
using namespace std;

int largestRowSum(int arr[3][3], int rows, int cols){
  int maxSum = INT_MIN;
  int rowIndex = -1;
  for(int i = 0; i < 3; i++){
    int sum = 0;
    for(int j = 0; j < 3; j++){
      sum += arr[i][j];
    }
    if(sum > maxSum){
      maxSum = sum;
      rowIndex = i;
    }
  }
  cout << "Largest row sum is: " << maxSum << endl;
  return rowIndex;
}

int main(){
  int arr[3][3];

  cout << "Enter the elements of the array: " << endl;
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
      cin >> arr[i][j];
    }
  }

  // Print the array
  cout << "The array is: " << endl;
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }

  cout << "Row-wise sum: " << endl;
  for(int i = 0; i < 3; i++){
    int sum = 0;
    for(int j = 0; j < 3; j++){
      sum += arr[i][j];
    }
    cout << "Sum of row " << i << ": " << sum << endl;
  }

  cout << "Column-wise sum: " << endl;
  for(int j = 0; j < 3; j++){
    int sum = 0;
    for(int i = 0; i < 3; i++){
      sum += arr[i][j];
    }
    cout << "Sum of column " << j << ": " << sum << endl;
  }

  cout << "Largest row sum is in row: " << largestRowSum(arr, 3, 3) << endl;
}

