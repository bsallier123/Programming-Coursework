Pseudocode: 
Declare variables:
    Number of pennies
    Number of nickels
    Number of dimes
    Number of quarters
    Starting change
    Total amount

Generate a random amount of change between $0.00 and $0.75

Display the starting change amount

Explain the game to the user:
    The goal is to make exactly $1.00 by adding coins
    Tell the user to include the starting change in their calculations

Ask the user to enter:
    Number of pennies
    Number of nickels
    Number of dimes
    Number of quarters

Calculate the total amount:
    Total = Starting change
          + (Pennies × $0.01)
          + (Nickels × $0.05)
          + (Dimes × $0.10)
          + (Quarters × $0.25)

If total is greater than $1.00
    Display "Sorry that is more than a dollar."

Else if total is less than $1.00
    Display "Sorry that is less than a dollar."

Else
    Display "Congratulations, you win!"




Code: 
//Dollar Game Program
//Bryan Sallier 
//6/27/26


#include <iostream> 
using namespace std; 
#include <random> 

int main ()
{ 
    //Variables for user input 
    int numPennies, numNickels, numDimes, numQuarters; 
    
    //Generate a random amount of change from 0-75 
    double change;  
    random_device (myEngine); 
    uniform_int_distribution<int>randomInt(0,75); 
    change = randomInt (myEngine) * 0.01; 
    cout <<"Starting change amount: " << change << endl; 
    
    //Explain game and eneter quantities of each coin
    cout <<"Enter the quantity of each type of coin needed to make a dollar: "
         <<"\nFactor the starting change into your calculations. " << endl; 
    cout << "Number of pennies: "; 
    cin >> numPennies;
    cout << "Number of nickels: " ; 
    cin >> numNickels; 
    cout << "Number of dimes: "; 
    cin >> numDimes; 
    cout << "Number of quarters: "; 
    cin >> numQuarters; 
    
    //calculate the total amount of change using the starting chnage plus the user enter quantities
    double total = change + (numPennies*0.01) + (numNickels*0.05) + (numDimes*0.10) + (numQuarters*0.25);
    
    //Determine results 
    if (total > 1) 
         cout << "Sorry that is more than a dollar"; 
    else if (total < 1) 
         cout << "Sorry that is less than a dollar"; 
    else
         cout << "Congratulations, you win!"; 
    
    
    return 0; 
    
}
Output:  
Starting change amount: 0.09
Enter the quantity of each type of coin needed to make a dollar: 
Factor the starting change into your calculations. 
Number of pennies: 2
Number of nickels: 2
Number of dimes: 2
Number of quarters: 2
Sorry that is less than a dollar 