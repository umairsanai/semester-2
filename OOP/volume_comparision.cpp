#include <iostream>
using namespace std;

class Box {
  private:
    int width, length, height, volume;
  public:
    Box() {}
    Box(int w, int l, int h) {
      width = w;
      length = l;
      height = h;
    }
    void getVolume() {
      volume = width*height*length;
    }
    bool operator >(Box b) {
       if (volume > b.volume) {
        return true;
       } 
       return false;
    }
};

int main() {
  system("cls");
  Box b1(5,6,7), b2(3,2,1);
  b1.getVolume();
  b2.getVolume();

  if (b1 > b2) {
    cout << "B1 has Bigger Volume";
  } else {
    cout << "B1 has Smaller Volume";
  }
  return 0;
}