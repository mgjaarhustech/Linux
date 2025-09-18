#include "util.hpp"
#include <iostream>
#include <string>

static int fails = 0;

static void expect_eq(const std::string& got,
                      const std::string& expected,
                      const char* case_name) {
    if (got != expected) {
        std::cerr << "FAIL [" << case_name << "]:\n"
                  << "  got:      \"" << got << "\"\n"
                  << "  expected: \"" << expected << "\"\n";
        ++fails;
    }
}

int main() {
    // Basic case
    expect_eq(greet("Make"), "Hello, Make!", "basic");

    // Empty string
    expect_eq(greet(""), "Hello, !", "empty");

    // Spaces are preserved (no trimming)
    expect_eq(greet("  Bob  "), "Hello,   Bob  !", "spaces");

    // Unicode / non-ASCII (should just echo through)
    expect_eq(greet("Åge"), "Hello, Åge!", "unicode");

    if (fails == 0) {
        std::cout << "OK\n";
        return 0;
    }
    std::cerr << fails << " test(s) failed\n";
    return 1;
}
