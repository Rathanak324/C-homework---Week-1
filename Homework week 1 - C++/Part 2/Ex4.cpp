#include <iostream>

using namespace std;

int main (){

    char password [100] = "Admin123";
    char check [100];
    
    cout << "Enter the password: ";
    cin >> check;

    for(int a=0; a<9 ;a++){
        if(check[a]!= password[a]){
            cout << "Incorrect password";
            return 1;
        }
    }
    cout << "Correct password";
    return 1;
}