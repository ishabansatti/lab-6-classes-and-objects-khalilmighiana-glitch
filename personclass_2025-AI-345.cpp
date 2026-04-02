#include <iostream>
#include <string>
class Person {
public:
    std::string name;
    int age;
    Person() {
        name = "Unknown";
        age = 0;
    }
    Person(std::string n) {
        name = n;
        age = 0;
    }
    Person(std::string n, int a) {
        name = n;
        age = a;
    }
    void display() {
        std::cout << "Name: " << name << ", Age: " << age << std::endl;
    }
};
int main() {
    Person p1;                  
    Person p2("Ali"); 
    Person p3("Bilal", 35);
    std::cout << "Person 1: "; p1.display();
    std::cout << "Person 2: "; p2.display();
    std::cout << "Person 3: "; p3.display();
    return 0;
}
