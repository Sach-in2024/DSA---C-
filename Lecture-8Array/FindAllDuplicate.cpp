#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,2,1,1,3};
    int n = 6;

    for(int i = 0; i < n; i++){

        // Step 1: check if arr[i] already appeared before
        bool alreadyPrinted = false;
        for(int k = 0; k < i; k++){
            if(arr[i] == arr[k]){
                alreadyPrinted = true;
                break;
            }
        }

        if(alreadyPrinted)
            continue;

        // Step 2: check if duplicate exists ahead
        for(int j = i + 1; j < n; j++){
            if(arr[i] == arr[j]){
                cout << arr[i] << " ";
                break;
            }
        }
    }
    return 0;
}

