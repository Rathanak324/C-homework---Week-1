#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    char name [50];
    int age;
    float GPA;

    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your GPA: ";
    cin >> setprecision(2) >> GPA;
    
    cout << "Name: "<< name<< "\n";
    cout << "Age: "<< age<< "\n";
    cout << "GPA: "<< GPA<< "\n";
}