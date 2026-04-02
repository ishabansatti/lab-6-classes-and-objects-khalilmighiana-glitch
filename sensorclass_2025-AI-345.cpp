#include <iostream>
using namespace std;
class Sensor {
public:
    static int totalSensors;
    int id;
    Sensor() {
        totalSensors++;
        id = totalSensors;
    }
    void display() const {
        cout << "Sensor ID: " << id << ", Total Sensors: " << totalSensors << endl;
    }
};
int Sensor::totalSensors = 0;
int main() {
    Sensor s1, s2, s3, s4;
    s4.display(); 
    return 0;
}
