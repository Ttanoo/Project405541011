#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include <charconv>

// Read and validate a finite double
bool readNumber(const std::string& prompt, double& value)
{
    std::string input;

    std::cout << prompt;

    if (!std::getline(std::cin, input))
        return false;

    std::istringstream stream(input);

    if (!(stream >> value))
        return false;

    stream >> std::ws;

    if (!stream.eof() || !std::isfinite(value))
        return false;

    return true;
}

// Run one calculation; return 0 on success, 1 on invalid input
int runCalculation()
{
    double V = 0.0;
    double R = 0.0;

    // Read voltage
    if (!readNumber("Enter voltage (V): ", V))
    {
        std::cout << "Invalid input: voltage must be a finite number.\n";
        return 1;
    }

    // Read resistance
    if (!readNumber("Enter resistance (R in ohms): ", R))
    {
        std::cout << "Invalid input: resistance must be a finite number.\n";
        return 1;
    }

    // Validate
    if (V < 0.0)
    {
        std::cout << "Invalid voltage: must be non-negative.\n";
        return 1;
    }

    if (R <= 0.0)
    {
        std::cout << "Invalid resistance: must be greater than zero.\n";
        return 1;
    }

    // Calculate
    const double I = V / R;
    const double P = V * I;

    // Validate results
    if (!std::isfinite(I) || !std::isfinite(P))
    {
        std::cout << "Invalid result: calculation overflow.\n";
        return 1;
    }

    // Print
    std::cout << "I = " << I << " A\n";
    std::cout << "P = " << P << " W\n";

    return 0;
}

int main()
{
    std::cout << "ElectroLab v0.2\n";

    // Menu loop
    while (true)
    {
        int choice = 0;
        std::string input;

        std::cout << "\nMenu:\n";
        std::cout << "1 New calculation\n";
        std::cout << "0 Exit\n";
        std::cout << "Choice: ";

        if (!std::getline(std::cin, input))
            break;

        // Parse and validate: must be a pure integer
        const char* begin = input.data();
        const char* end = begin + input.size();

        auto [ptr, error] = std::from_chars(begin, end, choice);

        if (error != std::errc{} || ptr != end)
        {
            std::cout << "Invalid choice, try again.\n";
            continue;
        }

        // Exit
        if (choice == 0)
        {
            std::cout << "Goodbye!\n";
            break;
        }

        // New calculation
        if (choice == 1)
        {
            if (runCalculation() != 0)
            {
                std::cout << "Calculation failed. Try again.\n";
            }

            continue;
        }

        // Unknown option
        std::cout << "Invalid choice, try again.\n";
    }

    return 0;
}
