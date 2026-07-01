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
      cout << a << " + " << b << "i\n";
    }
    Complex operator+(Complex z) {
      Complex result;
      result.a = a + z.a;
      result.b = b + z.b;
      return result;
    }
};

int main() {
  system("cls");

  Complex l(5,5), m(2,3), n = l + m;
  n.showData();
    
  return 0;
}