#include <iostream>
using namespace std;

void print_layout() {
  system("cls");
  cout << "  1  2  3  +\n" 
       << "  4  5  6  -\n" 
       << "  7  8  9  *\n" 
       << "     0  =  /\n"
       << " Enter your choice: ";
}
int toNumber(string a) {
  int x = 0, length = a.length();
  long long y = 1;
  for (int i = length-1; i >= 0; i--, y *= 10) {
    x += (a[i] - '0') * y;
  }
  return x;
}
float calcResult(float leftOperand, float rightOperand, char operation) {
  float result;
  switch (operation) {
      case '+':
        result = leftOperand + rightOperand;
        break;
      case '-':
        result = leftOperand - rightOperand;
        break;
      case '*':
        result = leftOperand * rightOperand;
        break;
      case '/':
        result = leftOperand / rightOperand;
        break;
      default:
        break;
  }
  return result;

}

int main() 
{
  string number;
  char choice, operation = ' ';
  float left_operand, right_operand, result;

  while (choice != '=') 
  {
    print_layout();
    cin >> choice;

    if (choice >= '0' && choice <= '9') 
    {
      number += choice;
    } 
    else 
    {
      if (choice != '=') {
        if (operation == ' ') {
          left_operand = toNumber(number);
        } else {
          right_operand = toNumber(number);
          left_operand = calcResult(left_operand, right_operand, operation);
        }
        operation = choice;
      } else {
        right_operand = toNumber(number);
        cout << "\n\n Result: " << calcResult(left_operand, right_operand, operation) << "\n\n";
      }
      number = "";
    }
  }
  return 0;
}