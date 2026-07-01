#include <iostream>
using namespace std;

/*
  => It's mandatory to throw a value. only "throw" will terminate the program.
     we can use catch(...) to catch any data-type value.abort()
  => Catch blocks are written immediately after try block. Otherwise Error.

*/

int main() {
  system("cls");
  int a;

  take_input: 
    try {
      cin >> a;
      if (a < 0) {
        throw -1;
      }
      cout << "You entered: " << a << "\n";
    }
  catch(...) {
    cout << "Error: Please enter a positive number!\n";
    goto take_input;
  }
  
  return 0;
}