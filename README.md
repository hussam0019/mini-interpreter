# Mini Interpreter

A lightweight expression and scripting interpreter built from scratch in modern C++17, featuring a custom lexer, recursive descent parser, AST, and REPL evaluator with zero external dependencies.

> **Status:** Early development — REPL scaffold and CMake build are set up. Implementing the lexer next.

## Architecture

The interpreter processes input as a four-stage pipeline:

```text
Input -> Lexer -> Parser -> AST -> Evaluator
```

1. **Lexer (Tokenizer):** Scans raw source text character by character and groups it into typed `Token` objects (numbers, identifiers, operators, punctuation).
2. **Parser (Recursive Descent):** Consumes the token stream while respecting operator precedence and builds an Abstract Syntax Tree (AST).
3. **AST Nodes:** Represents expressions using C++ polymorphism (`Expr` base class with derived node types) and `std::unique_ptr` for memory management.
4. **Evaluator:** Walks the AST to compute results, storing variables in an `std::unordered_map<std::string, double>`.

## Planned Usage

Once the core pipeline is implemented, an interactive REPL session will look like this:

```text
>>> 2 + 3 * 4
14
>>> let x = 10
>>> x * 2 + 5
25
>>> exit
```

## Project Structure

```text
mini-interpreter/
├── CMakeLists.txt    # CMake build configuration (C++17, strict warnings)
├── include/          # Header files (tokens, lexer, parser, AST, evaluator)
├── src/
│   └── main.cpp      # REPL entry point
└── tests/            # Unit tests
```

## Requirements

- C++17 compatible compiler (`clang++`, `g++`, or MSVC)
- CMake 3.16 or newer

## Build & Run

```bash
cmake -S . -B build
cmake --build build
./build/mini_interpreter
```

Type `exit` (or press `Ctrl+D`) to quit the REPL.

## Roadmap

- [x] Project scaffold, CMake setup, and REPL loop
- [ ] Step 1: `Token` types and Lexer (numbers, identifiers, operators)
- [ ] Step 2: AST node hierarchy and recursive descent Parser
- [ ] Step 3: Tree-walk Evaluator and variable storage
- [ ] Step 4: Unit tests covering precedence, variables, and error handling
- [ ] Step 5: Control flow (`if`/`else`, loops) or bytecode VM
