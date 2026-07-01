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
    // Friend function: 
    friend void showData(Complex c);

    /*
      => Friend function is a function which can access private members of a class to which it is friend. 
      => It is declared inside the class and defined outside of it. It doesn't need to be written as:
        void Complex:: showData(Complex c) 
      => It can be friend of more than one class. 
      => It doesn't need any caller object. It is called as it's called on Line 33.
    */ 
    
};

void showData(Complex c) {
    cout << c.a << " + " << c.b << "i\n";
}

int main() {
  system("cls");
 
  Complex x(4,5);
  showData(x);
  
  return 0;
}