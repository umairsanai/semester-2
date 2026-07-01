#include <iostream>
using namespace std;

class Complex {
  private:
    int a, b;
  public:
    Complex(int x, int y) {
        a = x;
        b = y;
    }
 
    Complex() {}
 
    void show_value() {
      cout << a << " + " << b << "i\n";
    }    
};

int main() {
  system("cls");

  Complex c1(2,3), c2(c1);
  c2.show_value();  

  /* A constructor is also made by compiler called "Copy Constructor" 
     which is envoked by c2 although it's not written in the code. 
     This constructor copies all the member values from c1 and 
     saves them in c2.

     If there's no constructor made by us, the compiler makes two constructors.
     1. Copy Constructor
     2. Default Constructor (Line 12)
  */
  return 0;
}