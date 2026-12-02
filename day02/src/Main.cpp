#include "program/Program.hpp"
#include "rail/Rail.hpp"
#include <cstring>
#include <iostream>

int main(
    [[maybe_unused]] int argc,
    [[maybe_unused]] char *const *argv
)
{
    std::cout << "Hello from day02!" << std::endl;

    if (argc < 3) {
        std::cerr << "No input file" << std::endl;
        return EXIT_FAILURE;
    }

    Day02::Program program(argv[1], !strcmp(argv[2], "2"));
    Day02::Rail rail;

    // rail.Goto(Day02::Rail::Red, false);
    do {
        rail.Goto(Day02::Rail::ColorFromChar(program()));
    } while (program.Next());

    std::cout << "The distance is " << rail() << " steps" << std::endl;

    return EXIT_SUCCESS;
}
