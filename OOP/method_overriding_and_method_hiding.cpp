#include <iostream>
using namespace std;

class A {
  public:
    void a() {cout << "A class's a() function\n";}
    void b() {cout << "A class's b() function\n";}
};
class B : public A {
  public:
    void a() {cout << "B class's a() function.\n";}
    void b(int y) {cout << "B class's a() function.\n"; y = 5;}
};


int main() {
  system("cls");

  B obj_B;
  obj_B.a(); // METHOD OVERRIDING
  /* 
    obj_B.b(); 
    
    This will cause an error. Because compiler will check
    b() function in class B first. If there's any function with same name, no matter
    if the arguments are different or not, it won't check another in the 
    parent class. so, Line 22 will give an error because there's no 
    method in class B with name b and no arguments.

    If there was no b() named fucntion in class B i.e. Line 12, 
    then compiler would've checked in parent class and executed
    Line 7.

    => Method Overriding: creating a function with same prototype in the
       child class as that in the parent class.
    => Method Hiding: creating a function with same name (different arguments)
      in the child class as that in parent class.

  */
 obj_B.b(5); // METHOD HIDING


  
  return 0;
}