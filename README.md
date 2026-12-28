# Mini Interpreter

A lightweight expression and scripting interpreter written in modern C++17.

## Architecture

`Input -> Lexer -> Parser -> AST -> Evaluator`

## Build & Run

```bash
cmake -S . -B build
cmake --build build
./build/mini_interpreter
```

## Roadmap

- [ ] Step 1: `Token` and Lexer (numbers, identifiers, operators)
- [ ] Step 2: Parser and AST nodes
- [ ] Step 3: Evaluator and variables
- [ ] Step 4: Unit tests
- [ ] Step 5: Control flow (`if`/`else`, loops) or bytecode VM
# mini-interpreter
