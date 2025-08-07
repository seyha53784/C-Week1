#include <iostream>

using namespace std;

int main(){
    char name[50];
    cout << "Enter your name: ";
    cin >> name;
    int age;
    cout << "Enter your age: ";
    cin >> age;
    float GPA;
    cout << "Enter your GPA: ";
    cin >> GPA;
    cout << "Welcome " << name << "! You are " << age << " years old and your GPA is " << GPA << "." << endl;
    cout << "Thank you for providing your details." << endl;
    
    
    return 0;
}