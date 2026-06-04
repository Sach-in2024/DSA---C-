#include<iostream>
using namespace std;

char toLowerCase(char ch){
    if(ch >= 'A' && ch <= 'Z'){
        return ch - 'A' + 'a';
    } 
    return ch;
}

int getLength(char name[]){
    int count = 0;
    for(int i = 0; name[i] != '\0'; i++){
        count++;
    }
    return count;
}

void checkPalindrome(char name[], int n){
    bool isPalindrome = true;

    for(int i = 0; i < n/2; i++){
        if(toLowerCase(name[i]) != toLowerCase(name[n-1-i])){
            isPalindrome = false;
            break;
        }
    }

    if(isPalindrome){
        cout << "Palindrome";
    } else {
        cout << "Not Palindrome";
    }
}

int main(){
    char name[20];

    cout << "Enter your string: ";
    cin >> name;

    int length = getLength(name);
    checkPalindrome(name, length);

    cout << endl;
}