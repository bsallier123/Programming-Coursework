Pseudocode: 
Generate a random age from 0 to 75
Print the age

If age is 16 or older
    Print old enough to drive
Else
    Print how many years until 16

If age is 18 or older
    Print old enough to vote
Else
    Print how many years until 18

If age is 21 or older
    Print old enough to drink alcohol
Else
    Print how many years until 21


Code: 
//Bryan Sallier 
//6/27/2026
//Making Decisions 


#include <iostream> 
#include <random> 
using namespace std; 

int main (){ 
 
 //Claim Variable 
 int age; 
 
 //Seed random generator 
 random_device myEngine; 
 uniform_int_distribution<int>randomInt(0, 75); 
 
 age = randomInt(myEngine); 
 
 //Print out age
 cout <<"Age: " << age << endl; 
 
 //Set up conditionals
 if (age >= 16){ 
     cout <<"You are old enough to drive" << endl; 
 } else { 
     cout <<"You have " << 16 - age << "years until you are old enough to drive a car. " << endl; 
 }
 if (age >= 18) { 
     cout <<"You are old enough to vote" << endl; 
 } else { 
     cout <<"You have " << 18 - age << " years until you are old enough to vote." << endl; 
 }
 if (age >= 21) { 
     cout <<"You are old enough to drink alchohol"  << endl; 
 } else { 
    cout <<"You have" << 21 - age << "years until you are old enough to drink alchohol." << endl; 
}

    return 0; 
}


Output: 
Age: 19
You are old enough to drive
You are old enough to vote
You have2years until you are old enough to drink alchohol.
