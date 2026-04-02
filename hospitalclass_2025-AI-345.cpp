#include <iostream>
#include <string>
struct Address {
    std::string street;
    std::string city;
    int postalCode;
};
class Hospital {
private:
    std::string name;
    Address location;

public:  
  Hospital(std::string hName, std::string hStreet, std::string hCity, int hZip) {
        name = hName;
        location.street = hStreet;
        location.city = hCity;
        location.postalCode = hZip;
    }
	    void display() {
        std::cout << "Hospital Name: " << name << std::endl;
        std::cout << "Address: " << location.street << ", " 
                  << location.city << " - " << location.postalCode << std::endl;
    }
};

int main() {
    Hospital myHospital("Shokat Khanum", "110", "Lahore", 54000);
    myHospital.display();
    return 0;
}