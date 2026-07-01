#include <iostream>
using namespace std;

class Integer {
  private:
    int a;
  public:
    Integer() {}
    Integer(int x) { a = x; }
    void show_data() {
      cout << "a = " << a << "\n";
    }

    // Pre-increment
    Integer operator++() {
      Integer temp;
      temp.a = ++a;
      return temp;
    }

    // Post-inrement
    Integer operator++(int) {
      Integer temp;
      temp.a = a++;
      return temp;
    }

    /* 
      Declaring (int) in paranthesis i.e. parameter place acts
      as a Dummy Parameter and it is just to differnetiate between 
      the two functions for the compiler (post and pre increment). 
      We're not passing any argument in the post increment in actual.
    */
};

int main() {
  system("cls");
 
  Integer i1(5), i2, i3;
  i1.show_data();
  i2 = ++i1;
  i2.show_data();

  i3 = i2++;
  i3.show_data();

  
  return 0;
}