// Kevin Kiralyfalvi
// Input Handling
// January 7th, 2025

#include <iostream>
#include <limits>

int getInput(std::string message, std::pair<int, int> range, std::string tryAgain)
{
    // Initialize the first output value to be automatically invalid
    int output = range.first - 1;
    std::cout << message;

    // If it failed
    // Failstate: Either out of bounds
    // Failstate: The cin failed (probably wrong input type)
    // Failstate: The user put in too many inputs for the one line
    //            If I got all the way to the last conditional, cin must've worked. This means that the input stream must've been cleared up to the next whitespace. If the next whitespace isn't an endline, then the user did something stupid, and I want to count that as a failure.
    while (!(std::cin >> output) or output < range.first or output >= range.second or (std::cin.peek() and std::cin.peek() != '\n'))
    {
        // Get cin out of the fail state (if i'm in one at all)
        std::cin.clear();
        // Look for \n (the end of the erroneous input) and end there, or clear the entire stream
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        // Ask for the user to try again
        std::cout << tryAgain;
    }

    return output;
}

int main()
{
    getInput("Please enter a number between 0 and 6: ", std::pair<int, int>(0, 6), "Invalid input! Verify that you enter an integer between 0 and 6: ");
}

/*
Run output:


Please enter a number between 0 and 6: -1
Invalid input! Verify that you enter an integer between 0 and 6: -1
Invalid input! Verify that you enter an integer between 0 and 6: 7
Invalid input! Verify that you enter an integer between 0 and 6: 5

Please enter a number between 0 and 6: this is a string
Invalid input! Verify that you enter an integer between 0 and 6: my goat
Invalid input! Verify that you enter an integer between 0 and 6: I'M THE GREATEST COMPUTER PROGRAMMER TO LIVE
Invalid input! Verify that you enter an integer between 0 and 6: 67
Invalid input! Verify that you enter an integer between 0 and 6: 6
Invalid input! Verify that you enter an integer between 0 and 6: 7
Invalid input! Verify that you enter an integer between 0 and 6: 6.7
Invalid input! Verify that you enter an integer between 0 and 6: 2

Please enter a number between 0 and 6: 5

Please enter a number between 0 and 6: 5 6
Invalid input! Verify that you enter an integer between 0 and 6: 5 7
Invalid input! Verify that you enter an integer between 0 and 6: 6 7
Invalid input! Verify that you enter an integer between 0 and 6: 6
Invalid input! Verify that you enter an integer between 0 and 6: 7
Invalid input! Verify that you enter an integer between 0 and 6: 5
*/
