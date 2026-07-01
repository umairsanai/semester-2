#include <iostream>
using namespace std;

class Complex {
  private:
    int *a = new int(0), *b = new int(0);
  public:
    Complex() {}
    Complex(int a, int b) {
      *(this->a) = a;
      *(this->b) = b;
    }
    // Copy constructor:
    Complex(Complex& c) {
      a = new int(*(c.a));
      b = new int(*(c.b));
    }
    // Destructor
    ~Complex() {
      delete a; delete b;
    }
    void showData() {
      cout << *(this->a) << "+" << *(this->b) << "i\n";
    }
    void setData(int a, int b) {
      *(this->a) = a;
      *(this->b) = b;
    }
};

int main() {
  system("cls");
  Complex a(5,5), b = a;

  a.showData();
  b.showData();

  b.setData(9,8);
  cout << "\n";

  a.showData();
  b.showData();
  cout << "\n";

  Complex c;
  c.showData();


  /* 
    Now a and b's pointers point to their own allocated memory
    and only b's data is changed after changing b's data.
  */

  return 0;
}