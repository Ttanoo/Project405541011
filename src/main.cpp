#include <iostream>

int main()
{
    std::cout << "ElectroLab v0.1\n";

    double V = 0.0;
    double R = 0.0;

    // Read voltage
    std::cout << "Enter voltage (V): ";
    if (!(std::cin >> V))
    {
        std::cout << "Invalid input: voltage must be a number.\n";
        return 1;
    }

    // Read resistance
    std::cout << "Enter resistance (R in ohms): ";
    if (!(std::cin >> R))
    {
        std::cout << "Invalid input: resistance must be a number.\n";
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

    // Print
    std::cout << "I = " << I << " A\n";
    std::cout << "P = " << P << " W\n";

    return 0;
}
