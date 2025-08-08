#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    string username = "admin";
    string password = "1234";
    int attempt = 3;
    bool accept=false;

    for(int a=0; a<attempt; a++){
        string username_input;
        string password_input;

        cout << "Enter the username: ";
        cin >> username_input;
        if(username_input==username){
            cout << "Enter the password: ";
            cin >> password_input;
            if(password_input == password){
                accept = true;
                break;
            }else{
                cout << "Incorrect password\n";
            }

        }else{
            cout << "Wrong username\n";
        }
    }

    if(accept){
        cout << "Access granted";
    }else{
        cout << "Access denied";
    }
}