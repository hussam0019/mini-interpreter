#pragma once
#include "token.hpp"
#include <cstddef>
#include <string>
#include <vector>

class Lexer {
private:
    std::string source_;
    std::size_t pos_ = 0;

public:
    explicit Lexer(const std::string& source);
    std::vector<Token> tokenize();
};
