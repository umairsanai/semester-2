#include <iostream>
using namespace std;

struct employee {
  string name;
  int id;
  string department;
  float salary;
  int experience;

  void display() {
    cout << "Name: " << name << "\n" 
         << "ID: " << id << "\n" 
         << "Department: " << department << "\n" 
         << "Salary: " << salary << "\n" 
         << "Experience: " << experience;
  }
  double annualSalary() {
    return 12*salary;
  }
};

const int MAX_EMPLOYEES = 100;

void addEmployee(employee& emp, int& current_employees);
void displayEmployees(employee xyz_employees[], int current_employees);
void searchEmployee(employee xyz_employees[], int current_employees);


int main() {
  employee emp[MAX_EMPLOYEES];
  int employees = 0, choice;


  while (choice != 9) {
    cout << "1. Add Employee\n2. Display Employees\n3. Search by ID\n9. Exit\nEnter your choice: ";
    cin >> choice;

    switch(choice) {
      case 1:
        addEmployee(emp[employees], employees);
        break;
      case 2:
        displayEmployees(emp, employees);
        break;
      case 3:
        searchEmployee(emp, employees);
        break;
      default:
        cout << "Invalid Input!";
        break;
    }
  }
  
  return 0;
}
void addEmployee(employee& emp, int& current_employees) {
  cout << "Enter Employee Name: "; cin >> emp.name;
  cout << "Enter Employee ID: "; cin >> emp.id;
  cout << "Enter Department: "; cin >> emp.department;
  cout << "Enter Monthly Salary: "; cin >> emp.salary;
  cout << "Enter Years of Experience: "; cin >> emp.experience;
  cout << "Employee Added Successfully!\n\n";
  current_employees++;
}

void displayEmployees(employee xyz_employees[], int current_employees) {
  for (int i = 0; i < current_employees; i++) {
    cout << "Name: " << xyz_employees[i].name << "   "
        << "ID: " << xyz_employees[i].id << "   "
        << "Department: " << xyz_employees[i].department << "   "
        << "Salary: " << xyz_employees[i].salary << "   "
        << "Annual Salary: " << xyz_employees[i].annualSalary() << "   "
        << "Experience: " << xyz_employees[i].experience << " years\n";
  }
}
void searchEmployee(employee xyz_employees[], int current_employees) {
  int ID;
  bool IDFound = false;
  cout << "Enter Employee ID to Search: "; 
  cin >> ID;
  for (int i = 0; i < current_employees; i++) {
    if (ID == xyz_employees[i].id) {
        cout << "Name: " << xyz_employees[i].name << "\n"
        << "ID: " << xyz_employees[i].id << "\n"
        << "Department: " << xyz_employees[i].department << "\n"
        << "Salary: " << xyz_employees[i].salary << "\n"
        << "Annual Salary: " << xyz_employees[i].annualSalary() << "\n"
        << "Experience: " << xyz_employees[i].experience << " years\n";
        IDFound = true;
        break;
    }
  }
  if (!IDFound) {
    cout << "Person not found!\n";
  }

}