// #include<iostream>
// using namespace std;

// int main(){
//   int n;
//   cout <<"Enter the size of array";
//   cin >> n;

//   int arr[20];
//   for(int i = 0; i < n; i++){
//     cin >> arr[i];
//   }

//   for(int j = 0; j < n; j++){
//     int count = 0;
//     for(int k = 0; k < n; k++){
//       if(arr[j] == arr[k]){
//         count++;
//       }
//     }
//     if(count == 1){
//       cout << arr[j];
//       break;
//     }
//   }
  
//   return 0;
// }

// Time complexity : O(n^2)

#include<iostream>
using namespace std;

int main(){
  int n;
  cout << "Enter the size of array: ";
  cin >> n;

  int arr[20];
  for(int i = 0; i < n; i++){
    cin >> arr[i];
  }
  
  int ans = 0;
  for(int j = 0; j < n; j++){
    ans = ans ^ arr[j];
  }
  cout << ans;
}

// time complexity : O(n)

// 1 2 3 2 1
// 3