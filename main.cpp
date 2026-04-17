#include <iostream>
#include <string>

class dToF {
public:
    static double convert(double c) {
        return (c * (9.0 / 5.0) + 32.0);
    }
};

class fToD {
public:
     static double convert(double f) {
         return (f - 32) * 5.0 / 9.0;
     }

};

int main() {
    double temp;
    std::string choice;
    std::cout << "Enter your temp: ";
    std::cin >> temp;
    std::cout << "Would you like to convert to degrees celcius (D) or farendoodo (F)?";
    std::cin.ignore();
    getline(std::cin, choice);
    if (choice == "D") {
        std::cout << "Converted to celcius: " << fToD::convert(temp) << "°" << std::endl;
    }
    else if (choice == "F") {
        std::cout << "Converted to farendoodoo: " << dToF::convert(temp) << std::endl;
    }
    else {
        std::cout << "Invalid choice!" << std::endl;
    }
    return 0;

    };
