#include<iostream>
using namespace std;

void swapAlternate(int arr[], int n){
  for(int i = 0; i < n; i+=2){
    if(i+1 < n){ // To check is there any element present in array or not
    swap(arr[i], arr[i+1]);
    }
  }
}

int main(){
  int size;
  cout << "Enter the size of array ";
  cin >> size;

  int arr[20];
  for(int i = 0; i < size; i++){
    cin >> arr[i];
  }
  
  swapAlternate(arr,size);
  cout << "Swap alternate array is: " << endl;
  for(int i = 0; i < size; i++){
    cout << arr[i] << " ";
  }
}

