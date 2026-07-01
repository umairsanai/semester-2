#include <iostream>
using namespace std;

class Complex {
  private:
    int *a = new int, *b = new int;
  public:
    Complex() {}
    Complex(int a, int b) {
      *(this->a) = a;
      *(this->b) = b;
    }
    void showData() {
      cout << *a << "+" << *b << "i\n";
    }
    void editData(int a, int b) {
      *(this->a) = a;
      *(this->b) = b;
    }
};

int main() {
  system("cls");
  Complex a(5,6), b = a;
  b.showData();
  a.showData();

  a.editData(3,3);
  a.showData();
  b.showData();

  /*
    This is an example of shallow copy.
    The addresses in pointers of a complex are copied to
    the pointers of complex b and they don't now point to their
    own allocated memory. Hence, both objects point to same
    memory resource. 
    
    This behaviour can be see, on Line 28. I've only changed
    values of a but they're also altered in b because they
    point to memory allocated to object a.
    
    This is because copy constructor copies
    every single item's value in the corresponding element 
    of the other object. That's why, to avoid this problem,
    we've to make our own copy constructor everytime.

  */
  return 0;
}