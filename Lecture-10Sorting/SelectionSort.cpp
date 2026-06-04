#include<iostream>
using namespace std;

void selectionSort(int arr[], int n){
  for(int i = 0; i < n - 1; i++){
    int minIndex = i;

    for(int j = i + 1; j < n; j++){
      if(arr[j] < arr[minIndex])
      minIndex = j;
    }
    swap(arr[minIndex],arr[i]);
  }
  
}

int main(){
  int arr[] = {1,5,2,10,3,0};
  int n = 6;

  selectionSort(arr,n);
  cout << "Selection Sort is: ";
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }
  
}

// In First Pass we have to find the minimum element in the array and swap it with the first element. In the second pass we have to find the minimum element in the remaining array and swap it with the second element. We have to repeat this process until the entire array is sorted.