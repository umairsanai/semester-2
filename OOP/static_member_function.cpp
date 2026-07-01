#include <iostream>
using namespace std;

class Human {
  private:
    string name;
    static int age;
  public:
    static void setStaticAge(int a) {
        age = a;
    }
    static void showStatic() {
      cout << "Static Age: " << age << "\n";
    }
};
int Human:: age = 10;



int main() {
  // If age variable were public, we could access it by following syntax:

//  Human::age = 20;  

// But, it'll give error now since it's a private static member variable
/* Now, we can define a member function to set its value. But to call that function,
   we have to make an object. To do it without making an object, we can
   define a static member function which can be called even when no object is made.

   This is how we can access static member variable or static member function 
   of a class:

   className::memberName;
*/

  system("cls");
  Human::setStaticAge(20);
  Human::showStatic();
  return 0;
}

