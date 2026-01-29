// #include<iostream>
// using namespace std;

// int peakIndex(int arr[],int n){
//   int start = 0;
//   int end = n-1;
//   int mid = start + (end-start)/2;

//   while(start < end){
//     if(arr[mid] < arr[mid+1]){
//       start = mid + 1;
//     } else {
//       end = mid;
//     }
//     mid = start + (end-start)/2;
//   }
//   return start;
// }

// int main(){
//   int arr[4] = {0,2,1,0};

//   cout << "Peak Index in Mountain is " << peakIndex(arr,4) << endl;

// }


#include<iostream>
using namespace std;

int peak(int arr[],int n){
  int s = 0;
  int e = n-1;
  int mid = s+(e-s)/2;

  while(s<e){
    if(arr[mid] < arr[mid+1]){
      s = mid + 1;
    } else{
      e = mid;
    }
    mid = s+(e-s)/2;
  }
  return arr[s];
}

int main(){
  int arr[6] = {1,3,6,4,2,0};

  cout << "Peak number index is: " << peak(arr,6);
}