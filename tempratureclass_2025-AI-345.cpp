#include <iostream>
class Temperature {
private:
    double celsius;
public:
    Temperature(double c = 0.0) {
        setCelsius(c);
    }
    void setCelsius(double c) {
        if (c < -273.15) {
            std::cout << "Error: Temperature cannot be below absolute zero (-273.15 C)." << std::endl;
        } else {
            celsius = c;
        }
    }
    double getCelsius() const { return celsius; }
    double getFahrenheit() const {
        return (celsius * 9.0 / 5.0) + 32.0;
    }
    double getKelvin() const {
        return celsius + 273.15;
    }
};
int main() {
    Temperature temp(25.0);
    std::cout << "Attempting to set temperature to -300 C..." << std::endl;
    temp.setCelsius(-300.0);
    temp.setCelsius(20.0);
    std::cout << "\nCurrent Temperature Readings:" << std::endl;
    std::cout << "Celsius:    " << temp.getCelsius() << " C" << std::endl;
    std::cout << "Fahrenheit: " << temp.getFahrenheit() << " F" << std::endl;
    std::cout << "Kelvin:     " << temp.getKelvin() << " K" << std::endl;
    return 0;
}
