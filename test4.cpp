#include <iostream>
#include <cmath>

int main()
{
    double h, mass;

    std::cout << "Get weight in kg : ";
    std::cin >> mass;

    std::cout << "Get height in meter: ";
    std::cin >> h;

    double bmi = mass / pow(h, 2);
    std::cout << "Your bmi: " << bmi;

    std::cout << "\nYour weight category is : ";
    if (bmi >= 25)
    {
        std::cout << "Overweight";
    }
    else if (bmi <= 25)
    {
        std::cout << "Normal";
    }

    return 0;
}