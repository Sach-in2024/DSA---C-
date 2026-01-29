#include<iostream>
using namespace std;

int binarySearch(int arr[], int size, int key){
  int start = 0; 
  int end = size - 1;

  int mid = start + (end-start)/2;
  while(start <= end){
    if(arr[mid] == key){
      return mid;
    }

    // Go to right part
    if(key > arr[mid]){
      start = mid + 1;
    } else{
      end = mid - 1;
    }
    mid = start + (end-start)/2;
  }
  return -1;
}

int main(){
  int even[6] = {2,4,6,8,12,18};
  int odd[5] = {3,8,11,14,16};

  int index = binarySearch(even,6,18);

  cout << "Index of 18 is: " << index << endl;


}

/*

end - start = 0
mid = 2,000,000,000 + 0
mid = 2,000,000,000
No overflow 👍

🧪 Another Example:
start = 1,800,000,000
end   = 2,000,000,000
❌ Unsafe:
(start + end) = 3,800,000,000  ❌ overflow
✅ Safe:
end - start = 200,000,000
(end-start)/2 = 100,000,000
mid = 1,800,000,000 + 100,000,000
mid = 1,900,000,000

*/