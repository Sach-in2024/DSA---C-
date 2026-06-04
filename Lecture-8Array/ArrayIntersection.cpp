#include<iostream>
#include<climits>
using namespace std;

int main(){
  int arr1[] = {1,3,2,3,3};
  int n1 = 5;
  int arr2[] = {3,2,3,3,4};
  int n2 = 5;

  for(int i = 0; i < n1; i++){
    for(int j = 0; j < n2; j++){
      if(arr1[i] == arr2[j]){
        cout << arr1[i] << " ";
        arr2[j] = INT_MIN;
        break;
      }
    }
  }

}

//3 2 3 3