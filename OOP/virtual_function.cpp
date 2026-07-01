#include <iostream>
using namespace std;

class A {
  public:
    virtual void f1() {cout << "f1 of A\n";}
    virtual void f2() {cout << "f2 of A\n";}
    virtual void f3() {cout << "f3 of A\n";}
    void f4() {cout << "f4 of A\n";}
};
class B : public A {
  public:
    void f1() {cout << "f1 of B\n";}
    void f3(int) {cout << "f3 of B\n";}
    void f4() {cout << "f4 of B\n";}
  
};

int main() {
  system("cls");
  B b;
  A* ptr = &b;

  ptr->f1(); // Calling f1() of B
  ptr->f2(); // Calling inherited f2() in B;
  ptr->f3(); // Calling Inherited f3() from A to B i.e. Line 8
  b.f3(5);
/*
  ptr->f3(5);   Error since there's no defination of f3(5) in parent class
                nor there is any virtual function of f3(int).
*/  
  ptr->f4();

  // Watch Virtual Function Lectures by Saurabh Shukla

  return 0;
}