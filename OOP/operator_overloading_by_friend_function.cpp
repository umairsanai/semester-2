#include <iostream>
using namespace std;

class Class1;
class Class2;

class Class1 {
  private:
    int a;  
  public:
    void showData() {
      cout << "a = " << a << "\n";
    }
    Class1(int a) {
      this->a = a;
    }
    Class1() {}
    friend int operator+(Class1 a, Class2 b);
    friend Class1 operator-(Class1 a);
};

class Class2 {
  private:
    int b;  
  public:
    void showData() {
      cout << "b = " << b << "\n";
    }
    Class2(int b) {
      this->b = b;
    }
    Class2() {}
    friend int operator+(Class1 a, Class2 b);
};

/* We've to pass one more argument in the friend function than in
   member function if we want to overload an operator.
   For + (Binary operator), The first operand was the caller object
   and the second operator was passed as parameter.
   Now in friend function, there's no caller object, so both operands
   are passed as parameters. 
*/

int operator+(Class1 a, Class2 b) {
    return (a.a + b.b);
}

Class1 operator-(Class1 a) {
    Class1 temp;
    temp.a = -a.a;
    return temp;
}



int main() {
  system("cls");
  Class1 x(5);
  Class2 y(8);

  // Binary Overloaded Operator (x+y)
  // + function was called and x and y objects were passed as argument.
  // + function returned the sum of the integers in the respective classes.
  cout << (x+y) << "\n";

  // Unary Overloaded Operator (-x)
  // - function was called and x object was passed as argument.
  // - function returned the Complex type object with -ve value of x

  Class1 z = -x;
  x.showData();
  z.showData();
  
  return 0;
}