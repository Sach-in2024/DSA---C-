#include <iostream>
using namespace std;

void fibonacci(int num) {
    int a = 0, b = 1;

    for(int i = 1; i <= num; i++){
      cout << a << " ";
      int next = a + b;
      a = b;
      b = next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "The " << n << "th Fibonacci number is: ";
    fibonacci(n);

    return 0;
}
