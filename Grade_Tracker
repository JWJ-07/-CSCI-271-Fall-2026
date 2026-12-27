//Joshua Williams-Jack
// Assignment 6

 #include <iostream>
 #include <vector> 

using namespace std;

int main() { 
    vector<int> grades; // Declare an empty vector to hold integer grades

    int countInput = 0; // Number of grades the user wants to enter
    cout << "How many grades? "; // Asks the user for grade count
    cin >> countInput; // Reads the number of grades

    if (countInput <= 0) { // Guard against zero or negative counts
        cout << "Grades: " << endl; // Prints empty grades line
        cout << "Count: 0" << endl; // Prints count of 0
        cout << "Average: 0" << endl; // Prints average of 0
        cout << "Highest: 0" << endl; // Prints highest of 0
        return 0; 
    } 

    for (int i = 0; i < countInput; i++) { // Loop once per grade to collect
        int grade; // Temporary variable for each entered grade
        cout << "Enter grade " << (i + 1) << ": "; // Prompt with 1-based index
        cin >> grade; // Reads grade from user
        grades.push_back(grade); // Append grade to the end of the vector
    } 

    cout << "Grades:"; // Starts the grades output line
    for (int g : grades) { // Range based loop over every stored grade
        cout << " " << g; // Prints each grade separated by a space
    } 
    cout << endl; 

    size_t count = grades.size(); // Total number of grades stored
    int sum = 0; // Running total for calculating the average
    int highest = grades[0]; // Initialize highest with the first valid element

    for (int g : grades) { // Repeats through grades to sum and find maximum
        sum += g; // Adds the current grade to the running total
        if (g > highest) { // Checks if current grade beats the recorded max
            highest = g; // Updates the highest grade
        } 
    } 

    double average = static_cast<double>(sum) / static_cast<double>(count); // Floating-point average

    cout << "Count: " << count << endl; // Prints the total count
    cout << "Average: " << average << endl; // Prints computed average
    cout << "Highest: " << highest << endl; // Prints highest grade

    return 0;
} 
