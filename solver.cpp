// Equation solver, day one.
// Goal: solve a*x + b = c, for example 2x + 3 = 7.

#include <iostream>

int main() {
    double a, b, c;

    std::cout << "Solving a*x + b = c\n";
    std::cout << "Enter a, b and c, separated by spaces: ";
    std::cin >> a >> b >> c;

    // TODO 1: work out x from a, b and c.
    // Hint: do it on paper for 2x + 3 = 7 first. What two steps did you take?s
    double x = (c-b)/a;
    // TODO 2: print x.
    std::cout << "x = " << x << "\n";
    // TODO 3: what should happen if a is 0?
    if (a == 0) {
        std::cout << "no solution\n";
    } 
    return 0;
}
