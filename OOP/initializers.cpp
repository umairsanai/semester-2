#include <iostream>
using namespace std;

class Complex {
  private:
    const int a, b;
  public:
    /* 
      Initializing List Syntax. Initializers
      are used to initialize constant values by 
      Constructor.
      e.g.
      Constructor():a(n),b(m)
    */
    Complex(int n, int m):a(n),b(m) {
      cout << "Initialized!\n";
    }
    void showData() {
      cout << a << " + " << b << "i\n";
    }
};

int main() {
  system("cls");

  Complex c(3,4);
  c.showData();  

  return 0;
}