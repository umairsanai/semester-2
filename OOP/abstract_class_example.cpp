#include <iostream>
using namespace std;

class Person {
  public:
    void showData_Parent() {
      cout << "Name: " << this->name << "\n"
           << "Age: " << this->age << "\n";    
    }
    string name, phone_number, height;
    int age;
    virtual void f() = 0;
};

class Student: private Person {
    
  public:
    string degree;
    int semester;
    int reg_no;
    Student() {}
    Student(string name, string degree, int semester, int age, int reg_no) {
      this->name = name;
      this->degree = degree;
      this->semester = semester;
      this->age = age;
      this->reg_no = reg_no;
    }
    void f() {}
    void showData() {
      showData_Parent();
      cout << "Program Enrolled: " << degree << "\n"
           << "Reg No: " << reg_no << "\n\n";
    }
};
class Teacher: private Person {
    
  public:
    string faculty;
    int service;
    int salary;

    Teacher() {}
    Teacher(string name, string faculty, int service, int age, int salary) {
      this->name = name;
      this->faculty = faculty;
      this->service = service;
      this->age = age;
      this->salary = salary;
    }
    void f() {}
    void showData() {
      showData_Parent();
      cout << "Faculty: " << faculty << "\n"
           << "Salary: " << salary << "\n\n";
    }
};

int main() {
  system("cls");
  Student umair("Umair", "BCS", 2, 18, 2024641);
  Teacher fahad("Fahad", "FES", 20, 50, 300000);

  umair.showData();
  fahad.showData();

  /*
    Used Person class to inherit to Student and Teacher class to avoid
    repitation and make Person class abstract class so that no one can
    make a Person class's object
  */ 

  return 0;
}