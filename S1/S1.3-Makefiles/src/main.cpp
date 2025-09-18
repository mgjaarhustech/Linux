#include "util.hpp"
#include <iostream>

int main(int argc, char** argv) {
    std::string who = (argc > 1 ? argv[1] : "Make");
    std::cout << greet(who) << "\n";
    return 0;
}