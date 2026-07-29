Pseudocode: 
coinToss function 
         number=generate Random number 1-2 
         if(number==1)
              print "Heads" 
         else 
              print "Tails" 
        main function 
             loop 1-10 
                  call coinToss function 

// Coin Toss 
// Bryan Sallier 
// 7/25/2026

#include <iostream> 
using namespace std;
#include <time.h> //needed for time 

// Function Prototype 
void coinToss();

int main ()
{ 
    //seed the random method by using the time clock 
    srand(time(NULL));
    for(int count=1; count<=10; count++) 
    {
    coinToss(); 
    }
return 0; 
} 
// *********************************************************
// The coinToss function simulates the toss of a coin.     *
// It displays either "heads" or tails".                   *
// *********************************************************
void coinToss() 
{ 
    //Generate a random number in the range of 1 through 2. 
    int number = 1 + rand() % 2; 
    
    // Display either "heads" or "tails". 
    cout << (number == 1 ? "heads" : "tails") << endl; 
}

