#include <iostream>
using namespace std;

class A {

  private:
    int x;

  public:
    
    A(int a = 0) {x = a;}
    
    class B {
        public:
          void show() {
            cout << "Hello Class B!";
          }
    };
    
    void show() {
      cout << "x = " << x << "\n";
    }

};

int main() {
  system("cls");

  /*
    This is how you make object of a nested class.
    But only when the class is defined in public section..    
  */
  
  A::B x;
  A y(99);
  y.show();
  x.show();

  return 0;
}