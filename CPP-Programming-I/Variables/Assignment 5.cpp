Pseudocode: 
Ask the user for a number between 1 and 10
While the number is not between 1 and 10
    Ask the user to enter another number
Ask the user for another number between 1 and 10
While the number is not between 1 and 10
    Ask the user to enter another number
Add the two numbers together
Repeat the loop the total number of times
    Print your name

Code: 
/*
Bryan Sallier
7/12/26
Looping
*/

#include <iostream>
using namespace std;

int main()
{
    int number1, number2, total;

    // Declare the first number
    cout << "Enter a number (between 1 and 10): ";
    cin >> number1;

    while (number1 < 1 || number1 > 10)
    {
        cout << "Invalid input. Please enter a number between 1 and 10: ";
        cin >> number1;
    }

    // Declare second number
    cout << "Enter another number (between 1 and 10): ";
    cin >> number2;

    while (number2 < 1 || number2 > 10)
    {
        cout << "Invalid input. Please enter a number between 1 and 10: ";
        cin >> number2;
    }

    // Add the numbers
    total = number1 + number2;

    // Print name total number of times
    for (int i = 1; i <= total; i++)
    {
        cout << "Bryan Sallier" << endl;
    }

    return 0;
}

Output: 
Enter a number (between 1 and 10): 5
Enter another number (between 1 and 10): 2
Bryan Sallier
Bryan Sallier
Bryan Sallier
Bryan Sallier
Bryan Sallier
Bryan Sallier
Bryan Sallier

