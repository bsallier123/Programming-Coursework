Pseudocode:
maxDays = input “For how many days will the pay double?”
while (maxDays < 1)
maxDays = input “For how many days will the pay double?”
loop from 1 to maxDays
print day, pay
pay = pay * 2

// Pennies for Pay Program 
// Bryan Sallier 
//7/5/26

#include <iostream> 
using namespace std; 

int main (){ 
 double pay = 0.01;         // The pay for any given 
 double grandTotal = 0.0;  // The total pay
 int maxDays;         // To hold the number of days
 
 // Get the number of days from the user. 
 cout << "For how many days will the pay double? ";
 cin >> maxDays; 
 
 // Validate the number of days, which must be at least one. 
 while (maxDays < 1) 
 {
     cout << "The number of days must be at least one. \n"; 
     cout << "Enter the number of days: "; 
     cin >> maxDays; 
 }
 // Display the table headings. 
 cout << "\nDay\t\tTotal pay\n"; 
 cout << "---------------------------------\n";
 // Display the table data 
 for (int day = 1; day <= maxDays; day++) 
 { 
     //Display the day number and the amoutn of pay for the day 
     cout << day << "\t\t$" << pay << endl; 
     
     // Double the pay for the next day. 
     pay *=2; 
     
     // 
     grandTotal *= pay; 
 }
     // Display the grand total. 
     cout << "----------------------------------\n";
     cout << "Total" << "\t\t$" << grandTotal << endl; 
    return 0; 
}

Output: 
For how many days will the pay double? 5

Day		Total pay
---------------------------------
1		$0.01
2		$0.02
3		$0.04
4		$0.08
5		$0.16
----------------------------------
Total		$0
 