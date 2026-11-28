#include <iostream>
#include <string>
using namespace std;

class Student {
    private:
    string studentName;
    string admissionNumber;
    double feeBalance;

    public:
    // Function to input student details
    void inputStudentData() {
        cout << "Enter Student Name:" ;
        getline(cin, studentName);
        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);
        cout << "Enter Fee Balance: ";
        cin >> feeBalance;
    }

    // Function to reduce the fee balance when a payment is made
    void makePayment() {
        double payment;
        cout << "\nEnter payment amount: ";
        cin >> payment;
        if (payment > 0 && payment <= feeBalance) {
            feeBalance -= payment;
            cout << "Payment of " << payment << " processed successfully." << endl;
        } else if (payment > feeBalance) {
            cout << "Error: Payment exceeds the current fee balance." << endl;
        } else {
            cout << "Error: Invalid payment amount." << endl;
        }
    }
    // Function to show student details and remaining balance
    void displayStatus () {
        cout << "\n--- Student Fee Status ---" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: " << feeBalance << endl;
    }
};

int main () {
    // Create an object of the Student class
    Student student1;

    // Input student details, make a payment, and display the status
    student1.inputStudentData();
    student1.makePayment();
    student1.displayStatus();

    return 0;
}