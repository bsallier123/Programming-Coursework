Pseudocode:
Loan = 1000
Interest = 0.04
Number of years = 5
print loan, interest, number of years

Code: 
//Bryan Sallier 
//6/20/26
//Expressions & Interactivity

#include <iostream> 
using namespace std; 

int main (){ 
     double loan; //Desired loan amount 
     double interest; //Interest rate  
     double years; // Number of years
     
     //Get the loan amount from the user 
     cout <<"What is the loan amount? "; 
     cin >> loan; 
     
     //Get the interest rate from the user 
     cout <<"What is the interest rate? "; 
     cin >> interest; 
     
     //Get the number of years from the user 
     cout <<"What is the number of years? "; 
     cin >> years;  
     
     //calculate the interest rate
     interest = loan * interest * years; 
  
     //display results 
     cout <<"The interest rate will be: " << interest << endl; 
   
   return 0; 
} 

Output: 
Enter loan amount? 1000
Enter interest rate as a decimal? 0.04
Enter number of years? 5
Interest: 200