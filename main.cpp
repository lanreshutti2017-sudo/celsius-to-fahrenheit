#include <iostream>
using namespace std;

int main() {
// 1. Declare variables using double as required
double celsius, fahrenheit;

// 2. Ask the user for input
cout << "Enter temperature in Celsius: ";
cin >> celsius;

// 3. Convert Celsius to Fahrenheit
fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

// 4. Display the result
cout << celsius << " degrees Celsius is equal to " << fahrenheit << " degrees Fahrenheit." << endl;

return 0;
}