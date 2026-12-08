#include <iostream>
using namespace std;

int main(){
    double celsius, farhenheit;

    cout << "Enter temperature in Celcius=0:";
    std::cin >>   celsius;

    farhenheit = ( celsius * 9.0/ 5.0) +32;

    cout << "Temperature in Farhenheit is: " << farhenheit << endl;

    return 0;
}