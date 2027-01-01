#include "lexer.hpp"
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

        Lexer lexer(line);
        std::vector<Token> tokens = lexer.tokenize();

        for (const Token& token : tokens) {
            std::cout << "[" << token.value << "] ";
        }
        std::cout << '\n';
    }

    return 0;
}
