Pseudocode: 
inches = 26 
feet = inches / 12 
remainingInches = inches % 12 
print inches, feet, remainingInches

Code: 
//Inches to Feet Program 
//Bryan Sallier 
//6/08/26

#include <iostream> //Preprocessor 
 using namespace std; 
 int main () //Main Function 
 { 
     //define variable 
int inches = 26,
     feet,
     remainingInches; 
    
    //convert to feet determine remaining inches 
    
    feet = inches / 12; 
    remainingInches = inches % 12; 
    
    //output 
    cout <<"Starting inches: " <<inches 
    <<"\nfeet: " << feet 
    <<"\nRemaining inches: " << remainingInches << endl;
   
    return 0; 
    } 
    
Output: 
Starting inches: 26
feet: 2
Remaining inches: 2