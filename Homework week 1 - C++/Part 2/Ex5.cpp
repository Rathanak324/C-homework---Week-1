#include <iostream>

using namespace std;

int main(){
    int number;

    cout << "Enter the number: ";
    cin >> number; 

    if(number % 3 == 0 && number % 5== 0){
        cout << "The number is the multiple of 3 and 5";
    }else if(number % 3 == 0 && number % 5!= 0){
        cout << "The number is the multiple of only 3";
    }else if(number % 3 != 0 && number % 5== 0){
        cout << "The number is the multiple of only 5";
    }else{
        cout << "The number is not the multiple of 3 nor 5";
    }
}