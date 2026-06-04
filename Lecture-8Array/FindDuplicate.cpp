// #include<iostream>
// using namespace std;

// int findDupli(int arr[], int n) {

//     for(int i = 0; i < n; i++) {
//         int count = 0;

//         for(int j = 0; j < n; j++) {
//             if(arr[i] == arr[j]) {
//                 count++;
//             }
//         }

//         if(count > 1) {
//             return arr[i];
//         }
//     }

//     return -1; // if no duplicate found
// }

// int main() {
//     int n;
//     cout << "Enter the size of array: ";
//     cin >> n;

//     int arr[20];
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     cout << "Duplicate element is: " << findDupli(arr, n);
// }



#include<iostream>
using namespace std;

int findDupli(int arr[],int n){
  int ans = 0; 
  for(int i = 0; i < n; i++){
    ans = ans ^ arr[i];
  }

  // XOR with numbers from 1 to n-1
  for(int i = 1; i <= n - 1; i++){
    ans = ans ^ i;
  }
  return ans;
}

int main(){
  int n;
  cout << "Enter the size of array: ";
  cin >> n;

  int arr[20];
  for(int i = 0; i < n; i++){
    cin >> arr[i];
  }
  
   cout << "Duplicate element is: " << findDupli(arr, n);
}

// One duplicate pr kaam krega