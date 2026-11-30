# APC — Arbitrary Precision Calculator

A command-line calculator written in C that performs arithmetic on integers far
larger than any built-in C type. Each operand is stored one digit per node in a
doubly linked list, so operand size is limited only by available memory.

## Features

- Addition, subtraction, multiplication, division, modulus and power
- Handles arbitrarily large positive and negative operands
- Validates numbers and operators before evaluating
- One source file per operation for easy reading and testing

## Build

```bash
make          # builds res.exe
```

or without `make`:

```bash
gcc *.c -o apc
```

## Usage

```bash
./res.exe 12345678901234567890 + 98765432109876543210
./res.exe 99999999999999999999 - 1
./res.exe 123456789 x 987654321
./res.exe 100000000000000000000 / 7
./res.exe 100000000000000000000 % 7
./res.exe 2 ^ 100
```

Supported operators: `+` `-` `x` (multiply) `/` `%` `^`

## Project layout

| File | Purpose |
|------|---------|
| `main.c` | argument parsing and operation dispatch |
| `functions.c` | validation and linked-list helpers |
| `addition.c` / `subtraction.c` | addition and subtraction |
| `multiplication.c` / `division.c` | multiplication and division |
| `modulus.c` / `power.c` | modulus and exponentiation |
| `apc.h` | shared types and declarations |

## Author

Abhiman New
