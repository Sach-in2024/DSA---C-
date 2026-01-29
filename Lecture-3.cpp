#include<iostream>
using namespace std;

// int main(){
//   int a;
//   cin >> a;

//   cout << "value of n is: " << a << endl;

//   if(a>0){
//     cout << "A is Positive" << endl;
//   }else{
//     cout << "A is Non-Positive" << endl;
//   }
// }

// 
// int main(){
//   int a,b;

//   cout << "Enter the value of a" << endl;
//   cin >> a;
//   cout << "Enter the value of b" << endl;
//   cin>>b;
  
//   if(a>b){
//     cout << "A is greater than B" << endl;
//   }
//   if(b>a){
//     cout << "B is greater than A" << endl;
//   }
//   }


// int main(){
//   int a;

//   cout << "Enter the value of a" << endl;
//   cin>>a;

//   if(a>0){
//     cout << "A is Positive " << endl;
//   }else if(a<0){
//     cout << "A is Negative " << endl;
//   }else{
//     cout << "A is Zero" << endl;
//   }
// }

// int main(){
//   int a=2;
//   int b = a+1;
//   if((a=3)==b){
//     cout << a;
//   }else{
//     cout<<a+1;
//   }
// }

// While Loop

// int main(){
//   int n;
//   cin>>n;

//   int i = 1;
//   while(i<=n){
//     cout<<i<<" ";
//     i = i+1;
//   }
// }

// Sum of number
// int main(){
//   int n;
//   cin>>n;

//   int i=1;
//   int sum=0;
//   while(i<=n){
//     sum=sum+i;
//     i=i+1;
//   }
//   cout << sum << endl;
// }

// Sum of even numbers

// int main(){
//   int n;
  
//   cout << "Enter the value of n" << endl;

//   cin >> n;
//   int sum =0;
//   int i = 2;
//   while(i<=n){
//     sum = sum + i;
//     i = i+2;
//   }
//   cout << sum << endl;


// }

int main(){
  int n, calsius;
  cout << "Enter the value of Fahrenheit" << endl;
  cin >> n;

  calsius = (n-32)*5/9;

  cout << "The value of Celsius is: " << calsius <<"C" << endl;
}