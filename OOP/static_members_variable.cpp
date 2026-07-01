#include <iostream>
using namespace std;

class Human {
  private:
    string name;
    static int age;
  public:
    void set_value(string a, int b);
    void show_value();
};
int Human:: age = 10;
// This line (12) is important to write for static variables!
// Static int variable is by default 0



int main() {
  Human person_1, person_2;
  person_1.set_value("Umair", 20);
  person_1.show_value();

  person_2.set_value("Hassaan", 18);  
  person_1.show_value();
  person_2.show_value();
  return 0;
}

// Way to declare member functions outside of the class

void Human:: set_value(string a, int b) {
   name = a;
   age = b;
}
void Human:: show_value() {
  cout << "\n" << "Name: " << name << "\nAge: " << age << "\n";
}