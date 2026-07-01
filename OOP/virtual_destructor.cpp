#include <iostream>
using namespace std;

class Parent {
  private:
      int a, b;
  public:
      Parent(int a = 0, int b = 0) {
          cout << "Constructing Parent\n";
          this->a = a;
          this->b = b;
      }
      virtual void f1() {
        cout << "this is f1() parent\n";
      }
      virtual ~Parent() {
        cout << "Destructing Parent!\n";
      }
};
class Child : public Parent {
  private:
    int c;
  public:
    Child(int c = 0) {
        cout << "Constructing Child\n";
        this->c = c;
    }
    void f1() {
        cout << "this is f1() child\n";
    }
    void f2() {
        cout << "this is f2() child\n";
    }
    ~Child() {
        cout << "Destructing Child!\n";
    }
};

int main() {
  system("cls");
  Parent *p = new Child();
  p->f1();
  // p->f2(); Error! because no defination in parent-class.

  
  /*
    We've to make parent's destructor virtual because of the
    late binding. If we don't make it virtual, The compiler will
    only call parent's destructor. However in principle,
    the correct way is that child's destructor should be called
    which after its execution, will automatically call parent's
    destructor.    
  */

  delete p; // This will call child's destructor thanks to Late binding.

  return 0;
}