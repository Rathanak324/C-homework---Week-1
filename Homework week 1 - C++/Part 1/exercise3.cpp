#include <iostream>

using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three number: ";
    cin >> a >> b >> c;

    if(a>= b && a>= c){
        cout <<"Maximun is " << a << "\n";
    }else if (b >=a && b >= c){
        cout <<"Maximun is " << b << "\n";
    }else{
        cout <<"Maximun is " << c << "\n";
    }

    return 0;
}