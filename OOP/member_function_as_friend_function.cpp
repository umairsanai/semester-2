#include <iostream>
using namespace std;

// class A {
//   private:
//     int x;
//   public:
//     int get_x() { return x; }
//     void set_x(int x) { this->x = x; }
// };


// class B {
//   public:
//     friend void A::set_x(int x);
//     friend int A::get_x();
// };

class A;
class B {
  private:
    int a = 5;
  public:
    void member_b(A a); 
};
class A {

  private:
    int private_int;

  protected:
    int protected_int;

  public:
    int public_int;
    A() {
      private_int = 10;
      protected_int = 20;
      public_int = 30;
    }
    friend void B::member_b(A a);
};

void B::member_b(A a) {
  cout << "Private int: " << a.private_int << "\n"
        << "Protected int: " << a.protected_int << "\n"
        << "Public int: " << a.public_int << "\n";
}

int main() {
  system("cls");
  A obj_A;
  B obj_B;
  obj_B.member_b(obj_A);

  /*
    Although member_b is a member_function of class B,
    but it can access private and protected members of 
    class A too. This is the advantage of making the mmember
    function of class friend of another class.

    Comment out Line 39 to see the error.
  */

  
  
  return 0;
}