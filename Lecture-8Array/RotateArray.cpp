// #include<iostream>
// using namespace std;

// void Rotate(int arr[],int n){
//   int start = 0; 
//   int end = n-1;

//   while(start<=end){
//     swap(arr[start],arr[end]);
//     start++;
//     end--;
//   }
// }

// int main(){
//   int size;
//   cin >> size;

//   int arr[20];
//   for(int i = 0; i < size; i++){
//     cin >> arr[i];
//   }

//   Rotate(arr,size);

//   cout << "Rotated Array is: ";
//   for(int i = 0; i < size; i++){
//     cout << arr[i] << " ";
//   }
//   return 0;
// }


#include<iostream>
#include<vector>
using namespace std;

vector<int> reverse(vector<int> v){
  int s = 0;
  int e = v.size()-1;

  while(s<=e){
    swap(v[s],v[e]);
    s++;
    e--;
  }
  return v;
}

void print(vector<int> v){
  for(int i = 0; i < v.size(); i++){
    cout << v[i] << " ";
  }
  cout << endl;
}

int main(){
  vector<int> v;

  v.push_back(11);
  v.push_back(7);
  v.push_back(3);
  v.push_back(12);
  v.push_back(4);

  vector<int> ans = reverse(v);

  print(ans);
}

// 4 12 3 7 11 