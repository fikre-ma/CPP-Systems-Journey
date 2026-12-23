#include <iostream>

int main() {
    // --- Previous Personal Stats Calculator code (to be replaced) ---
    std::cout << "Personal Stats Calculator\n";
    std::cout << "=========================\n";

    int age{};
    double height{};

    std::cout << "Enter your age: ";
    std::cin >> age;

    std::cout << "Enter your height (in feet): ";
    std::cin >> height;

    std::cout << "\nYour Stats:\n";
    std::cout << "Age: " << age << " years\n";
    std::cout << "Height: " << height << " feet\n";

    int ageInMonths{age * 12};

    std::cout << "Age in months: " << ageInMonths << '\n';
    // --- End previous code (delete everything above) ---

    // TODO: Add a title and separator line for the calculator

    // TODO: Declare variables for length, width, and area

    // TODO: Prompt and read length from user

    // TODO: Prompt and read width from user

    // TODO: Calculate the area (length times width)

    // TODO: Display the results with labels

    return 0;
}
