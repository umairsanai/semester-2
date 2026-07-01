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
      cout << "a = " << a << "\nb = " << b << "\n\n";
    }
    friend Complex operator-(Complex z); 
    
};

Complex operator-(Complex z){
    Complex result;
    result.a = -z.a;
    result.b = -z.b;
    return result;
}

int main() {
  system("cls");

  Complex a(4,5), b = -a;
  a.showData();
  b.showData();
  
  return 0;
}