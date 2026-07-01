#include <iostream>
using namespace std;

class Car {

  private:
    int gear;

  public:
    Car() { gear = 0; }
    void incrementGear() { gear++; }
    int getGear() { return gear; }

};
class Vitz : public Car {
    private:
      string name = "Vitz";
};

int main() {
  system("cls");

  /* 
     Privat member (gear) of class Car is inherited to class Vitz.
     But, it can't be accessed in class Vitz, but it can be accessed in 
     class Vitz by setters and getters. i.e. getGear();
  */

  Vitz v1;

  v1.incrementGear();
  cout << v1.getGear();

  return 0;
}