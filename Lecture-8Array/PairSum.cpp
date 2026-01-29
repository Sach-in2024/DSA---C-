#include<iostream>
using namespace std;


int main(){
  int arr[] = {1,2,-2,4,-4};
  int n = 5;

  int num;
  cin >> num;

  for(int i = 0; i < n; i++){
  for(int j = i+1; j < n; j++){
    if(arr[i] + arr[j] == num){
      cout << "(" << arr[i] << "," << arr[j] << ")" << endl;
    }
  }
  }

}