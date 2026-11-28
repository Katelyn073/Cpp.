#include <iostream>
#include <string>
using namespace std;

class Employee{
    private:
    string employeeName;
    int employeeID;
    double basicSalary;

    public:
    // Function to input and assign values to the data members
    void setEmployeeDetails() {
        cout << "Enter Employee Name:" ;
        getline(cin, employeeName);
        cout << "Enter Employee ID: ";
        cin >>  employeeID;
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    // Function to compute net salary after adding a 10% allowance
    double calculateSalary() {
        return basicSalary + (basicSalary * 0.10);
    
    }

    //Function to display employee details and net salary
    void displayEmployeeDetails() {
        cout << "\n--- Employee Details ---" << endl;
        cout << "Name: " << employeeName << endl;
        cout << "ID: " << employeeID << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Net Salary: " << calculateSalary() << endl;
    }
};
int main() {
    // Create an object of the Employee class
    Employee emp;
    // set employee details and display them
    emp.setEmployeeDetails();
    emp.displayEmployeeDetails();

    return 0;
}