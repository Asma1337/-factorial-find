#include <iostream>
using namespace std;

int main()
 {
    int number;
    long long factorial = 1;

    cout << " Welcome to Factorial Finder " << endl;
    cout << "Enter a number: ";
    cin >> number;

    if (number < 0)
     {
        cout << " Factorial of negative numbers doesn't exist." << endl;
    } 
    else {
        for (int i = 1; i <= number; i++)
	   {
            factorial = factorial * i;
        }

        cout << " Factorial of " << number << " is: " << factorial << endl;
    }

    cout << "\nThanks for using this program " << endl;
    return 0;
}
