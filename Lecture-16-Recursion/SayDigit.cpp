#include<iostream>
using namespace std;

void sayDigit(int n, string arr[]){
    
    // Base case
    if(n == 0)
        return;

    int digit = n % 10;

    // Recursive call
    sayDigit(n/10, arr);

    // Processing (print after recursion)
    cout << arr[digit] << " ";
}

int main(){
    int n;
    cin >> n;

    string arr[10] = {
        "Zero","One","Two","Three","Four",
        "Five","Six","Seven","Eight","Nine"
    };

    if(n == 0){
        cout << "Zero";
    } else{
        sayDigit(n, arr);
    }
}