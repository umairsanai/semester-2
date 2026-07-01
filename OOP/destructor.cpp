#include <iostream>
using namespace std;

class Complex {
  private:
    int a, b;
  public:
    // Destructor:
     ~Complex() {
      cout << "Hello, World!\n";
    }

    /* It's called/envoked when the object is destroyed.
    => It's the last function to be envoked in the life of an object
       It plays a important role in enabling us to free all the dynamic
       memory allocated to the object (if asked) in the end when the object
       has nothing to do with it. Destructor will be called in the last which
       is perfect to meet this requirement.
    */
};

int main() {
  system("cls");

  Complex c1;
  
  return 0;
}