#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main() {
    string bookTitle;

    // Open file in append mode
    ofstream outFile("borrowed_books.txt", ios::app);
    if (!outFile) {
        cerr << "Error: Could not open borrowed_books.txt" << endl;
        return 1;
    }

    cout << "Enter the title of the borrowed book:";
    getline(cin, bookTitle);

    // Write the title to the file
    outFile << bookTitle << endl;
    outFile.close();

    cout << "Confirmation: '" << bookTitle << "' has been sucessfully stored." << endl;

    return 0;
}