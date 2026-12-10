#include <iostream>
#include <string>
#include <limits>

class Student {
private:
    int rollNumber{};
    std::string name;
    double marks{};
public:
    void accept() {
        std::cout << "Roll number: "; std::cin >> rollNumber;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Name: "; std::getline(std::cin, name);
        std::cout << "Marks (0-100): "; std::cin >> marks;
    }
    void display() const {
        std::cout << "\nStudent details\nRoll number: " << rollNumber << "\nName: " << name
                  << "\nMarks: " << marks << "\nResult: "
                  << (marks >= 40 ? "Pass" : "Fail") << '\n';
    }
};
int main() { Student s; s.accept(); s.display(); }
