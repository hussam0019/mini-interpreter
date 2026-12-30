#include "lexer.hpp"
#include <cctype>

Lexer::Lexer(const std::string& source) : source_(source) {}

std::vector<Token> Lexer::tokenize() {
    std::vector<Token> tokens;

    while (pos_ < source_.size()) {
        char c = source_[pos_];

        if (std::isspace(static_cast<unsigned char>(c))) {
            pos_++;
            continue;
        }

        if (std::isdigit(static_cast<unsigned char>(c))) {
            std::string number;
            while (pos_ < source_.size() &&
                   std::isdigit(static_cast<unsigned char>(source_[pos_]))) {
                number.push_back(source_[pos_]);
                pos_++;
            }
            tokens.push_back(Token{TokenType::Number, number});
            continue;
        }

        switch (c) {
            case '+':
                tokens.push_back(Token{TokenType::Plus, "+"});
                break;
            case '-':
                tokens.push_back(Token{TokenType::Minus, "-"});
                break;
            case '*':
                tokens.push_back(Token{TokenType::Star, "*"});
                break;
            case '/':
                tokens.push_back(Token{TokenType::Slash, "/"});
                break;
            case '(':
                tokens.push_back(Token{TokenType::Lparen, "("});
                break;
            case ')':
                tokens.push_back(Token{TokenType::Rparen, ")"});
                break;
            default:
                tokens.push_back(Token{TokenType::Invalid, std::string(1, c)});
                break;
        }

        pos_++;
    }

    tokens.push_back(Token{TokenType::EndOfFile, ""});
    return tokens;
}
