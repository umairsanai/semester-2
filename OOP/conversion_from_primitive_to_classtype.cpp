#include <iostream>
using namespace std;

class Point {
  private:
    int x, y;
  public:
    Point(int x = 0, int y = 0) {
        this->x = x;
        this->y = y;
    }
    void plot() {
      cout << "(" << x << "," << y << ")";
    }
};

int main() {
  system("cls");
  Point p;

  p = 5;
/* 
    This line just means that p.point(5), However it's wrong to
    write like that. Just for the sake of understanding. 
    So, when on right-side is a primitive data-type and on
    left is class-type, class-type's consturctor is called
    and the value on right side is passed into it. If any such
    constuctor is present, then it's errorless constructor is called
    and constructor runs by taking that right-side value in argument.
    Otherwise if no such constructor found => Error.
*/

p.plot(); // 5,0

  

  return 0;
}