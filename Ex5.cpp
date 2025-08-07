#include <iostream>

using namespace std;

int main(){
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if( a % 3 == 0&& a % 5 == 0){
        cout << a << " is a multiple of both 3 and 5." << endl;
    } else{
        cout << a << " is not a multiple of both 3 and 5." << endl;
    }
    
    return 0;
}