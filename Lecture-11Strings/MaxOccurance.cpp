#include<iostream>
#include<string>
using namespace std;

char getMaxOccChar(string s){
  int arr[26] = {0};

  // Create  an array of count of characters
  for(int i = 0; i < s.length(); i++){
    char ch = s[i];

    // Lowercase
    int number = 0;
    if(ch >= 'a' && ch <= 'z'){
      number = ch - 'a';
    }
    else{
      // Uppercase
      number = ch - 'A';
    }
    arr[number]++;
  }
  int max = -1, ans = 0;
  for(int i = 0; i < 26; i++){
    if(max < arr[i]){
      max = arr[i];
      ans = i;
    }
  }
  return 'a' + ans;
}

int main(){
  string s;
  cin >> s;
  
  cout << getMaxOccChar(s) << endl;
}