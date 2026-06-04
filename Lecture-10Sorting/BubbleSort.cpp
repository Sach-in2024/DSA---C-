#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n){
  for(int i = 1; i < n; i++){
    // For round 1 to n - 1
    bool swapped = false;
    for(int j = 0; j < n-i; j++){
      if(arr[j] > arr[j + 1]){
        swap(arr[j], arr[j+1]);
        swapped = true;
      }
    }
    if(swapped == false)
    break;
  }
}

int main(){
  int arr[] = {10,1,7,6,14,9};
  int n = 6;
   
  bubbleSort(arr,n);
  cout << "Bubble Sort is: ";
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }

}

/*
⏱️ Time Complexity
✅ Best Case: O(n)

Array already sorted.

No swaps in first pass → algorithm stops early.

⚠️ Average Case: O(n²)

Random order.

Many passes needed.

❌ Worst Case: O(n²)

Reverse sorted array.

Full passes required.
*/