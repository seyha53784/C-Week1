#include <iostream>
#include <cstring>
using namespace std;

int main(){
    //predefined
    char username[50]= "admin";
    char password[50]= "1234";
    char inputUsername[50];
    char inputPassword[50];
    cout << "Enter username: ";
    cin >> inputUsername;
    cout << "Enter password: ";
    cin >> inputPassword;
    //check if username and password match
    if (strcmp(username, inputUsername) == 0 && strcmp(password, inputPassword) == 0) {
        cout << "Login successful!" << endl;
    } else {
        cout << "Login failed. Please check your username and password." << endl;
    }
    return 0;
}