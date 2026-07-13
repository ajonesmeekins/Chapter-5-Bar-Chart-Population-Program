/* Program File Name: Chapter 5 Bar Chart Program
Programmer: Autayshia Jones-Meekins
Date: 12/07/2026
Requirements: Write a program that produces a bar chart for the population growth of a town.
The data is stored in intervals over the past several years, with the population for that year
(rounded to the nearest 1,000 people) in each line of the file. A test data file called People.txt
has been provided on Canvas that contains the population numbers for several years. For this data set,
the starting year is 1900 and the interval between data points is 20.

The program should ask for the name of the data file and the name of the town. The program should
open the file and verify that it has opened with no errors. Then the program should read the
population figure, calculate the year, and display the year and population on a bar chart. For each
year, it should display the year and a bar consisting of one asterisk for each 1,000 people.
*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()

{
    string fileName, townName;
    ifstream inputFile;

    int population;
    int year = 1900;

    const int INTERVAL = 20;

    // Get file name and town name
    cout << "Enter the name of the data file: ";
    cin >> fileName;

    cout << "Enter the name of the town: ";
    cin.ignore();

    // Clear newline from input buffer
    getline(cin, townName);

    // Open the file
    inputFile.open(fileName);

    // Validate file
    if (!inputFile)
    {

        cout << "Error opening file." << endl;

        return 1;
    }

    // Display chart header
    cout << endl;
    cout << townName << " Population Growth" << endl;
    cout << "(each * represents 1,000 people)" << endl;

    // Read population data and display bar chart
    while (inputFile >> population)
    {

        cout << year << " ";

        // Display one * for each 1,000 people
        for (int i = 0; i < population / 1000; i++)
        {

            cout << "*";
        }

        cout << endl;
        year += INTERVAL;
    }

    // Close the file
    inputFile.close();

    return 0;
}

