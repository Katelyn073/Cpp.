#include <iostream>
using namespace std;

class Payment {
    public:
    // Overloaded function 1: Cash payment
    void processPayment(int amount) {
        cout<< "Cash Payment Processed. Final Amount: $" << amount << endl;
    }

    // Overloaded function 2: Card payment
    void processPayment(double amount, double transactionFee) {
        double finalAmount = amount + transactionFee;
        cout << "Card Payment Processed. Final Amount: $" << finalAmount << endl;
    }

    // Overloaded function 3: Mobile payment
    void processPayment(double amount, double fee, double discount) {
        double finalAmount = (amount + fee) - discount;
        cout << "Mobile Payment Processed. Final Amount: $" << finalAmount << endl;
    }
};

int main() {
    // Create an oblect of the class
    Payment pay;

    // Demonstrate all types of payment
    pay.processPayment(100); // Cash payment
    pay.processPayment(100.0, 2.50); // Card Payment
    pay.processPayment(100.0,1.50, 5.00); //Mobile Payment

    return 0;

}