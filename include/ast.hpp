#pragma once
#include "token.hpp"
#include <memory>
#include <stdexcept>
#include <utility>

class Expr {
public:
    virtual ~Expr() = default;
    virtual double evaluate() const = 0;
};

class NumberExpr : public Expr {
private:
    double value_;

public:
    explicit NumberExpr(double value) : value_(value) {}

    double evaluate() const override {
        return value_;
    }
};

class BinaryExpr : public Expr {
private:
    std::unique_ptr<Expr> left_;
    TokenType op_;
    std::unique_ptr<Expr> right_;

public:
    BinaryExpr(std::unique_ptr<Expr> left, TokenType op, std::unique_ptr<Expr> right)
        : left_(std::move(left)), op_(op), right_(std::move(right)) {}

    double evaluate() const override {
        double l = left_->evaluate();
        double r = right_->evaluate();

        switch (op_) {
            case TokenType::Plus:
                return l + r;
            case TokenType::Minus:
                return l - r;
            case TokenType::Star:
                return l * r;
            case TokenType::Slash:
                if (r == 0.0) {
                    throw std::runtime_error("Division by zero");
                }
                return l / r;
            default:
                throw std::runtime_error("Invalid binary operator");
        }
    }
};
