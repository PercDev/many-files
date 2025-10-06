#include <iostream>
#include <string>
using namespace std;

// Define the class
class DataAnalyst {
private:
    string name ;
    string mainSkill;
    int yearsExperience;

public:
    DataAnalyst(string n, string skill, int years) {
        name = n;
        mainSkill = skill;
        yearsExperience = years;
    }

    // Method to display analyst info
    void displayInfo() {
        cout << "Name: " << name << endl;
        cout << "Main Skill: " << mainSkill << endl;
        cout << "Years of Experience: " << yearsExperience << endl;
    }
};

// Main function
int main() {
    // Instantiate an object
    DataAnalyst analyst1("Felicity Mavangwa", "Power BI & SQL", 3);
    

    // Call method
    analyst1.displayInfo();

    return 0;
}