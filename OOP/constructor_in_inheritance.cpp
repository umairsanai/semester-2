#include <iostream>
using namespace std;

class A {
  private:
    int a;
  public:
    A(int a) { this->a = a; }
    int get_a() {return a;}

};
class B : public A {
  private:
    int b;
  public:

  /*
    Syntax to call the constructor of the parent class.
    First, class B's constructor is called which calls class A's constructor.
    Class A's constructor is executed and then class B's constructor is called.
    If we don't write :A(int) on Line 27 after B(), compiler itself 
    writes :A() after B() => calls default constructor of B. Therefore,
    if we want to call A's argument containing constructor, the best is
    that we should write the syntax of Line 27 ourself.
  */ 

    B():A(6)
    {b = 99;}
    
    void print_B() {
      cout << get_a() << " " << b;
    }
};

/*

  Child Class's Destructor is executed first and then
  the Parent Class's Destructor is executed.
  
  this class pointer can only be used in instance member 
  functions and not in static member functions.

*/ 


int main() {
  system("cls");

  B obj_B;
  obj_B.print_B();
  

  return 0;
}