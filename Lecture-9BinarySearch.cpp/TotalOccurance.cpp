#include<iostream>
using namespace std;

int firstOcc(int arr[], int n, int key) {

    int start = 0;
    int end = n - 1;
    int ans = -1;
    int mid = start + (end - start) / 2;

    while (start <= end) {

        if (arr[mid] == key) {
            ans = mid;
            end = mid - 1;
        }
        else if (key > arr[mid]) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }

        
        mid = start + (end - start) / 2;
    }
    return ans;
}

int lastOcc(int arr[], int n, int key) {

    int start = 0;
    int end = n - 1;
    int ans = -1;
    int mid = start + (end - start) / 2;

    while (start <= end) {

        if (arr[mid] == key) {
            ans = mid;
            start = mid + 1;
        }
        else if (key > arr[mid]) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }

        
        mid = start + (end - start) / 2;
    }
    return ans;
}

int totalOcc(int arr[],int n, int key){
  int first = firstOcc(arr,n,key);
  if(first == -1) return 0;

  int last = lastOcc(arr,n,key);
  return last-first+1;
  
}

int main(){
  int arr[7] = {1,2,3,3,3,3,3};

  cout << "Total Occurance of number is " << totalOcc(arr,7,3) << endl;

}