Pseudocode:
Create a function named switchState that receives a number

Use a switch statement

If number is 1, return a Texas fact

If number is 2, return a Florida fact

If number is 3, return a California fact

If number is 4, return an Alaska fact

If number is 5, return a Hawaii fact

Create a void function named ifSport that receives a number

Use if and else-if statements

If number is 1, print a basketball fact

If number is 2, print a football fact

If number is 3, print a baseball fact

If number is 4, print a soccer fact

Or else, print a tennis fact

In the main fucntion, generate two random numbers from 1 to 5

Call switchState using the first random number

Print the returned state fact

Call ifSport using the second random number



//Bryan S.
//7/26/2026
//Functions


#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function prototypes
string switchState(int number);
void ifSport(int number);

int main()
{
    srand(time(0));

    // Generate two random numbers from 1 to 5
    int stateNumber = rand() % 5 + 1;
    int sportNumber = rand() % 5 + 1;

    // Print a random state fact
    cout << switchState(stateNumber) << endl;

    // Print a random sport fact
    ifSport(sportNumber);

    return 0;
}

// Returns a state fact using a switch statement
string switchState(int number)
{
    switch (number)
    {
        case 1:
            return "Texas is the second-largest state in the United States.";

        case 2:
            return "Florida is the Sunshine State.";

        case 3:
            return "California has the largest population in the U.S.";

        case 4:
            return "Alaska is the largest state in the United States.";

        case 5:
            return "Hawaii is made up of several islands.";

        default:
            return "No state fact available.";
    }
}

// Prints a sport fact using if/else statements
void ifSport(int number)
{
    if (number == 1)
    {
        cout << "Basketball was invented in 1891." << endl;
    }
    else if (number == 2)
    {
        cout << "A football team has 11 players on the field." << endl;
    }
    else if (number == 3)
    {
        cout << "A baseball game normally has nine innings." << endl;
    }
    else if (number == 4)
    {
        cout << "Soccer is played with a round ball." << endl;
    }
    else
    {
        cout << "Tennis can be played as singles or doubles." << endl;
    }
}

Output: 
Alaska is the largest state in the United States.
Basketball was invented in 1891.

or

Florida is known as the Sunshine State.
Tennis can be played as singles or doubles.
