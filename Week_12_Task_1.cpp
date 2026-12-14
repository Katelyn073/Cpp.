#include <iostream>
#include <string>
using namespace std;
 
// Abstract class
class MedicalStaff{
    protected:
    string staffName;
    int staffID;

    public:
    // Constructor
    MedicalStaff(string name, int id) : staffName(name), staffID(id) {}

    // Virtual destructor
    virtual ~MedicalStaff() {}

    // Pure virtual function
    virtual double calculateSalary() const = 0;

    // Non-virtual function
    void displayDetails() const {
        cout << "Staff ID:" << staffID << "\n";
        cout <<"Staff Name:" <<staffName <<"\n";
    }
};
// Derived class function
class Doctor : public MedicalStaff {
    private:
    double basicSalary;
    double allowance;

    public:
        Doctor(string name, int id, double basic, double allow) 
        : MedicalStaff(name, id), basicSalary(basic), allowance(allow) {}

        // Override calculateSalary () for Doctor
        double calculateSalary() const override {
            return basicSalary + allowance;
        }
} ;

// Derived class: Nurse

class Nurse : public MedicalStaff {
    private:
    double basicSalary;
    double overtimePay;

    public:
    Nurse(string name, int id, double basic,double overtime)
    : MedicalStaff(name, id), basicSalary(basic), overtimePay(overtime) {}

    // Override calculateSalary () for Nurse
    double calculateSalary() const override {
        return basicSalary + overtimePay;
    }
};

// Main function
int main() {
    // Base class pointer
    MedicalStaff* staffPtr;

    // Create objects for both derived classes
     Doctor doc("Dr. Sam Winchester", 101, 413785.0, 134500.0);
    Nurse nurse("Dean Smith", 202, 79700.0, 25000.0);

     // Point to Doctor object and display runtime behavior
       staffPtr = &doc;
       cout << "---Doctor Details---\n";
       staffPtr->displayDetails();
       cout << "Total Salary: Ksh." << staffPtr->calculateSalary() << "\n\n";

       // Point to Nurse object and display runtime behavior
       staffPtr =&nurse;
       cout <<"---Nurse Details---\n";
       staffPtr->displayDetails();
       cout << "Total Salary: Ksh." << staffPtr->calculateSalary() << "\n\n";

       return 0;
}