#include<iostream>
using namespace std;

void Rotate(int arr[],int n){
  int start = 0; 
  int end = n-1;

  while(start<=end){
    swap(arr[start],arr[end]);
    start++;
    end--;
  }
}

int main(){
  int size;
  cin >> size;

  int arr[20];
  for(int i = 0; i < size; i++){
    cin >> arr[i];
  }

  Rotate(arr,size);

  cout << "Rotated Array is: ";
  for(int i = 0; i < size; i++){
    cout << arr[i] << " ";
  }
  return 0;
}