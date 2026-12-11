#include<iostream>

using namespace std;

int main(){
  int password;
  cout << "Create a password: ";
  cin >> password;

  int count = 0;
  bool isGood = false;
  int i = 0; 

  while (i < 9) {
    if (password % 10 == 7) {
      count++;
    } else {
      if (count == 3) {
        isGood = true;
      }
      count = 0;
    }
    password /= 10;
    i++; 
  }

  if (count == 3) {
    isGood = true;
  }

  if (isGood) {
    cout << "Good password.";
  } else {
    cout << "Bad password.";
  }

  return 0;
}
