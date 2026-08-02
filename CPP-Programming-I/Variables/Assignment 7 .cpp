Ask the user how many students they want to enter
While the number of students is less than 0
    Ask again

Create two arrays:
    names & credit hours

Loop through the arrays
    Ask for each student's name

Loop through the arrays
    Ask for each student's credit hours
    While credit hours are negative
        Ask again

Set total to 0
Set highest and lowest to the first student's credit hours

Loop through the credit hour array
    Add credit hours to total
    If current credit hours are greater than highest
        Update highest
        Save student's name
    If current credit hours are less than lowest
        Update lowest
        Save student's name

Calculate average



//Bryan S.
//08/02/2026
//Assignment 7 - Arrays


#include <iostream>
#include <string>
using namespace std;

int main()
{
    int students;

    // Ask for number of students
    cout << "How many students would you like to enter: ";
    cin >> students;

    while (students < 0)
    {
        cout << "How many students would you like to enter: ";
        cin >> students;
    }

    // Parallel arrays
    string names[100];
    int credits[100];

    // Enter student names
    for (int i = 0; i < students; i++)
    {
        cout << "Enter the name of student " << i + 1 << ": ";
        cin >> names[i];
    }

    // Enter credit hours
    for (int i = 0; i < students; i++)
    {
        cout << "Enter the credit hours for " << names[i] << ": ";
        cin >> credits[i];

        while (credits[i] < 0)
        {
            cout << "Enter the credit hours for " << names[i] << ": ";
            cin >> credits[i];
        }
    }

    int total = 0;
    int highest = credits[0];
    int lowest = credits[0];

    string highestStudent = names[0];
    string lowestStudent = names[0];

    // Find total, highest, & lowest
    for (int i = 0; i < students; i++)
    {
        total += credits[i];

        if (credits[i] > highest)
        {
            highest = credits[i];
            highestStudent = names[i];
        }

        if (credits[i] < lowest)
        {
            lowest = credits[i];
            lowestStudent = names[i];
        }
    }

    double average = (double)total / students;

    cout << endl;
    cout << "------------------------------------------" << endl;
    cout << endl;

    cout << "Total Credit Hours: " << total << endl;
    cout << "Average Credit Hours: " << average << endl;
    cout << "Student with the Highest Credit Hours: " << highestStudent << endl;
    cout << "Student with the Lowest Credit Hours: " << lowestStudent << endl;

    return 0;
}


Output: 
How many students would you like to enter: -1
How many students would you like to enter: 4

Enter the name of student 1: Bob
Enter the name of student 2: Joe
Enter the name of student 3: Sue
Enter the name of student 4: Mary

Enter the credit hours for Bob: -5
Enter the credit hours for Bob: 50
Enter the credit hours for Joe: 30
Enter the credit hours for Sue: 35
Enter the credit hours for Mary: 15

------------------------------------------

Total Credit Hours: 130
Average Credit Hours: 32.5
Student with the Highest Credit Hours: Bob
Student with the Lowest Credit Hours: Mary