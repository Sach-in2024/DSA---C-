#include<iostream>
using namespace std;

void printArray(int arr[],int n){
  for(int i = 0; i < n; i++){
    cout << arr[i] << " ";
  }
  cout << endl;
}

void sortOnetwo(int arr[], int n){
  int low = 0;
  int mid = 0;
  int high = n-1;

  while(mid <= high){
    if(arr[mid] == 0){
      swap(arr[low], arr[mid]);
      low++;
      mid++;
    } else if(arr[mid] == 1){
      mid++;
    } else{
      swap(arr[mid],arr[high]);
      high--;
    }
  }
}

int main(){
  int arr[9] = {0,2,2,1,0,1,2,0,2};
  int n = 9;

  sortOnetwo(arr,9);
  printArray(arr,9);
}