#include <iostream>
using namespace std;

class Bottle {

  private:
    string material;
    float price, capacity;    

  public:
    Bottle() {
      material = "Metal";
      price = 4.99;
      capacity = 1.5;
    }
    string getMaterial() {
      return material;
    }

    void showData() {
      cout << "Bottle:\n"
           << "Material: " << material << "\n"
           << "Capacity: " << capacity << "L\n"
           << "Price: " << price << "\n\n";
    }  

};

class Cable {

  private:
    string material, port;
    int diamter;

  public:
    Cable() {
      material = "Plastic";
      port = "Type-C";
      diamter = 2;
    }
    Cable(Bottle& b) {
      material = b.getMaterial();
      port = "Type-C";
      diamter = 2;
    }
    void showData() {
      cout << "Cable:\n" 
           << "Material: " << material << "\n"
           << "Diameter: " << diamter << "cm\n"
           << "Port: " << port << "\n\n";
    } 

};

int main() {
  system("cls");

  Bottle b;
  Cable c;

  b.showData();
  c.showData();

  Cable x = b;
  x.showData(); // Metal instead of plastic

  return 0;
}