#include <iostream>
using namespace std;

/*
  Abstract class is a class whose object can't be made.

  How to make abstract classes?

  First, make a pure virtual funciton in that class. It's made by 
  following special syntax:
    virtual void f() = 0;

  If we make a child class of that Abstract class, we have to 
  overrite that pure virtual function anyhow. We make it virtual so that
  The parent-class version can never be called.

  Abstract class is very beneficial in big projects. There is a file
  in this directory with name abstract_class_example.cpp


*/ 
  

class A {
  public:
    virtual void f() = 0;
    void f1() {cout << "This is f1 of A\n";}
};
class B : public A {
  public:
    void f() {cout << "Hello!\n";}
};

int main() {
  system("cls");
  B b;
  A* ptr = &b;
  b.f1();
  b.f();
  ptr->f();

  
  return 0;
}