// Include the iostream and cstdlib libraries
#include <iostream>
#include <cstdlib>

// Use the std namespace
using namespace std;

// Define the main function
int main()
{
    // Declare an integer array of size 10
    int array[10];

    // Loop 10 times to generate 10 random numbers between 1 and 100
    for (int i = 0; i < 10; i++)
    {
        // Assign a random number to the array element
        array[i] = rand() % 100 + 1;
    }

    // Print the array
    cout << "The array is: ";
    for (int i = 0; i < 10; i++)
    {
        // Print each element separated by a space
        cout << array[i] << " ";
    }
    cout << endl;

    // Declare an integer variable to store the input
    int number;

    // Prompt the user to enter a number
    cout << "Enter a number: ";
    cin >> number;

    // Declare an integer variable to store the count
    int count = 0;

    // Loop through the array and compare each element with the input
    for (int i = 0; i < 10; i++)
    {
        // If the element is equal to the input, increment the count
        if (array[i] == number)
        {
            count++;
        }
    }

    // Print the count
    cout << "The number " << number << " is present " << count << " times in the array." << endl;

    // Return 0 to indicate successful execution
    return 0;
}