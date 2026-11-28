#include <iostream>
#include <iomanip>
#include <limits>

int main() {
    std::cout << "Temperature Converter (Celsius to Fahrenheit)\n";
    std::cout << "Enter 'q' to quit.\n\n";

    std::cout << std::fixed << std::setprecision(2);

    while (true) {
        std::cout << "Enter temperature in Celsius: ";

        std::string input;
        std::cin >> input;

        if (input == "q" || input == "Q") {
            std::cout << "Goodbye!\n";
            break;
        }

        try {
            // stold accepts and validates decimal number strings.
            std::size_t charactersUsed = 0;
            double celsius = std::stod(input, &charactersUsed);

            if (charactersUsed != input.length()) {
                throw std::invalid_argument("not a number");
            }

            double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
            std::cout << celsius << " C = " << fahrenheit << " F\n\n";
        } catch (const std::exception&) {
            std::cout << "Error: Please enter a number or 'q' to quit.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    return 0;
}
