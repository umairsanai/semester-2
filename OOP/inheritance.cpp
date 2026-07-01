#include <iostream>
using namespace std;

class A {
  private:
    int x = 9;
  protected:
    int y = 13;
  public:
    string that = "That is Class A";

    A(){}
    A(int x, int y, string z) {
      this->x = x;
      this->y = y;
      that = z;
    }
    int get_x() { return x; }
    int get_y() { return y; }
    string get_that() { return that; }
};

class B : public A {
  public: 
  // Can access protected member of A
    int get_protected_B() {
      return y;
    }
    
    // Can't access private_memeber of A

/*   
    int get_private_B() {
      return x;
    }
*/ 
};

int main() {
  system("cls");
  A Obj_A;
  B Obj_B;

  cout << Obj_A.get_x() << " " << Obj_A.get_y() << " " << Obj_A.get_that() << "\n";

  // Inehrited from class A:
  cout << Obj_B.get_x() << " " << Obj_B.get_y() << " " << Obj_B.get_that() << "\n";

  return 0;
}