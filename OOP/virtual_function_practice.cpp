#include <iostream>
using namespace std;

class Animal {
  public:
    string name, color, breed;
    int age, lucky_num;
    float price;
    bool isDisabled;
    virtual void speak() {cout << "Animal Speaking!!!";}
};
class Dog : public Animal {
  public:
    void speak() {cout << "Baw Baw";}
};
class Cat : public Animal {
  public:
    void speak() {cout << "Meow";}
};
class Person : public Animal {
  public:
    void speak() {cout << "Aaah Aaah!!! Don't stop Don't Stop!!!! Ummmhhh";}
};

int main() {
  system("cls");

  Animal* ptr;
  Dog dog;
  Cat cat;
  Person misbah;
  misbah.name = "Misbah Sexy";

  ptr = &misbah;
  ptr->speak();

  return 0;
}