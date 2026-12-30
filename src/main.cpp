#include "token.hpp"
#include <iostream>
#include <string>

int main() {
    std::string line;

    std::cout << "Mini Interpreter REPL (type 'exit' to quit)\n";

    while (true) {
        std::cout << ">>> ";
        if (!std::getline(std::cin, line) || line == "exit") {
            break;
        }

        if (line.empty()) {
            continue;
        }

        // Step 1: Pass `line` to your Lexer here.
        std::cout << line << '\n';
    }

    return 0;
}
