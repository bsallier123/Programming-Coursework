Pseudocode:
loop months of year
      rainfall [] = input “Enter inches of rainfall for month”
      while (rainfall[] < 0)
             rainfall [] = input “Enter inches of rainfall for month”
loop months of year
     total = total + rainfall []
     if (rainfall [] > highest)
             highest = rainfall []
     if (rainfall [] < lowest)
             lowest= rainfall []
print total, highest, lowest, average
        
#include <iostream> 
#include <iomanip> 
using namespace std;

   // Constant for the number of months 
    const int NUM_MONTHS = 12; 
int main()
{ 
    // Array to hold the rainfall data 
    double rainfall[NUM_MONTHS]; 
    // Get the rainfall for each month. 
    for (int month = 0; month < NUM_MONTHS; month++){ 
        // Get this month's rainfall. 
        cout << "Enter the rainfall (in inches) for month #" << (month + 1) << ": "; 
        cin >> rainfall[month]; 
        // Validate the value entered. 
        while (rainfall[month] < 0){ 
            cout << "Rainfall must be 0 or more. Please re-enter: "; 
            cin >> rainfall[month]; 
        }
    }  
    double total = 0.0; 
    double largest = rainfall[0]; 
    int largestElement = 0; 
    double smallest = rainfall[0]; 
    int smallestElement = 0; 
    for (int count = 0; count < NUM_MONTHS; count++){ 
        total += rainfall[count]; 
    if (rainfall[count] > largest){ 
        largest = rainfall[count]; 
        largestElement = count; 
    } 
    if (rainfall[count] < smallest){ 
        smallest = rainfall[count]; 
        smallestElement = count; 
    }
} 
//Set the numeric output formatting. 
cout << fixed << showpoint << setprecision(2) << endl; 
cout << "Total  rainfall: "<< total << " inches." << endl; 
double average = total / NUM_MONTHS; 
cout << "Average rainfall: " << average << " inches." << endl; 
cout << "Highest monmth of rainfall: " << (largestElement + 1) << endl; 
cout << "Lowest amount of rainfall: " << (smallestElement + 1) << endl;   
 return 0; 
} 

Output: 
Enter the rainfall (in inches) for month #1: -4
Rainfall must be 0 or more. Please re-enter: 4
Enter the rainfall (in inches) for month #2: 5
Enter the rainfall (in inches) for month #3: 6
Enter the rainfall (in inches) for month #4: 7
Enter the rainfall (in inches) for month #5: 8
Enter the rainfall (in inches) for month #6: 9
Enter the rainfall (in inches) for month #7: 10
Enter the rainfall (in inches) for month #8: 11
Enter the rainfall (in inches) for month #9: 12
Enter the rainfall (in inches) for month #10: 3
Enter the rainfall (in inches) for month #11: 2
Enter the rainfall (in inches) for month #12: 1

Total  rainfall: 78.00 inches.
Average rainfall: 6.50 inches.
Highest monmth of rainfall: 9
Lowest amount of rainfall: 12
