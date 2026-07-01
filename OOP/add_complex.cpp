#include <iostream>
using namespace std;

class complex {
  public:
    int real, imaginary;
    void set_date(int x, int y) {
        real = x;
        imaginary = y;
    }
    void print_data() {
      cout << real << " + " << imaginary << "i\n";
    }
};

complex addComplex(complex c1, complex c2) {
    complex c;
    c.real = c1.real+c2.real;
    c.imaginary = c1.imaginary+c2.imaginary;
    return c;
}

int main() {
  complex c1 = {2,3};
  complex c2 = {4,5};
  complex added = addComplex(c1,c2);
  added.print_data();


  return 0;
}