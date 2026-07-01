#include <iostream>
using namespace std;

template <class X, class Y> 
void print(X x, Y y) {
  cout << "x = " << x << " y = " << y << "\n";
}
template <class X>
X increase(X x) {
  return x + 1;
}

template <class Z>

class Person {
  public:
    Z age;
    void showAge() {
      cout << "Age: " << age << "\n";
    }    
};

int main() {
  system("cls");

  print(3, 4.5);
  cout << "Increased: " << increase(5) << "\n";

  Person <string> umair;
  Person <int> mudassir;
  umair.age = "9";
  mudassir.age = 9;
  umair.showAge();
  mudassir.showAge();

  return 0;
}