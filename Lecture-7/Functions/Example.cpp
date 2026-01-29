/*
function ek aisa program hota h jo kisi well defined task se link hota h
code becomes lengthy and bulky if we copy paste same code again and again if mistake wiill be there it will also be copied
it loses readability
functions help in reusability of code
syntax:
 Return type function_name(Input parameter list){
     function body
     return statement;
     return 0;=>shows execujtion is successful


FUNCTION ORDER MEANS YOU HAVE TO DECLARE FUNCTION BEFORE USE    
}
*/

#include<iostream>
using namespace std;

int power(int a, int b){
  int ans = 1;
  for(int i = 1; i <= b; i++){
    ans = ans*a;
  }
  return ans;
}

int main(){
  int a,b;
  cin >> a >> b;

  int ans = power(a,b);
  cout << "Answer is: " << ans << endl;

  return 0;
}