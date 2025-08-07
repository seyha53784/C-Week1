#include <iostream>
#include <cstring>

using namespace std;

int main(){
    char password[50];
    cout << "Enter your password: ";
    cin >> password;
    cout << "Your password is: " << password << endl;
    cout << " Check if you remember your password correctly." << endl;
    cout << " Enter password again: ";
    char confirmPassword[50];
    cin >> confirmPassword;
    if (strcmp(password, confirmPassword) == 0) {
        cout << "Password confirmed successfully!" << endl;
    } else {
        cout << "Passwords do not match. Please try again." << endl;
    }
    return 0;
}