#include <iostream>
using namespace std;

int main(){
    int n, i=1;
    cout << " Enter a number: ";
    cin >> n;
    while( i<= n){
        cout << i;
        if (i % 2 == 0){
            cout << " is even " << endl;
        }
        else {
            cout << " is odd " << endl;
        }
        i++;
    }
    return 0;
}