#pragma once
#include <string>

enum class TokenType{
    Number,
    Plus,
    Minus,
    Star,
    Slash,
    Lparen,
    Rparen,
    EndOfFile,
    Invalid
};

struct Token {
    TokenType type;
    std::string value;
};