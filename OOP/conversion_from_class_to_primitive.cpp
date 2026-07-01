#include <iostream>
using namespace std;

class Person {
    private:
      string name;
      int age;
    public:
      Person(string name = "John", int age = 18) {
        this->name = name;
        this->age = age;
      }
      void print() {
        cout << "Name: " << name << "\n"
             << "Age: "  << age << "\n\n";
      }
    /*
        These funcitons will be called based on data-type on the left
        when a class-type is being assigned to an other class-type
        or primitive type

        When this operator datatype() function has multiple
        overloadings, then it's sometimes necessary to use
        syntax on Line 42 to differentiate between them.
    
    */
     operator string() {
       return name;
      }
      operator int() {
        return age;
      }
};

int main() {
  system("cls");
  Person umair("Umair", 20);

  string name;
  int age;

  name = umair.operator string();
  age = umair;
  cout << "Name: " << name << "\n"
       << "Age: " << age << "\n";  

  return 0;
}