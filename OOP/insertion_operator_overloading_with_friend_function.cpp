#include <iostream>
using namespace std;

class Complex {
  private:
    int a, b;
  public:
    Complex() {}
    Complex(int x, int y) {
      a = x;
      b = y;
    }
    void showData() {
      cout << "a = " << a << " b = " << b << "\n";
    }
    friend Complex operator <<(Complex c1, Complex c2); 
    
};

Complex operator <<(Complex c1, Complex c2) {
    Complex result;
    result.a = c1.a + c2.a;
    result.b = c1.b + c2.a;
    return result;
}

int main() {
  system("cls");

  Complex a(4,5), b(2,2), c = a << b;
  a.showData();
  b.showData();
  c.showData();

  
  return 0;
}