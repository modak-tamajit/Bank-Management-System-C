# Bank Management System

A console-based Bank Management System written in pure C (C11), using only `stdio.h`. Demonstrates core C programming concepts: structs, file I/O, functions, and menu-driven CLI design.

![Language](https://img.shields.io/badge/language-C-blue.svg)
![Standard](https://img.shields.io/badge/standard-C11-lightgrey.svg)
![License](https://img.shields.io/badge/license-MIT-green.svg)
![Platform](https://img.shields.io/badge/platform-Linux%20%7C%20macOS%20%7C%20Windows-informational.svg)

---

## Features

- Create new bank accounts with auto-generated account numbers
- Deposit and withdraw money with balance validation
- View all accounts in a formatted table
- Close (delete) existing accounts
- Persistent storage via binary file I/O (`data/accounts.dat`)
- Input validation and error handling throughout
- Zero external dependencies  only `stdio.h`

---

## Project Structure

```
Bank-Management-System-C/
 src/
    bank.c          # Full source code
 include/            # Header files (future refactor)
 tests/              # Unit tests (planned)
 data/               # Runtime data storage (accounts.dat)
 bin/                # Compiled binary (generated)
 Makefile
 README.md
 LICENSE
 CONTRIBUTING.md
 CHANGELOG.md
```

---

## Quick Start

### Prerequisites
- GCC or any C11-compatible compiler
- `make` (optional but recommended)

### Build & Run

```bash
# Clone the repo
git clone https://github.com/modak-tamajit/Bank-Management-System-C.git
cd Bank-Management-System-C

# Build with make
make

# Run
make run

# Or manually
gcc -Wall -std=c11 -o bin/bank src/bank.c
./bin/bank
```

---

## Usage

```
===== BANK MANAGEMENT SYSTEM =====
1. Create Account
2. Deposit Money
3. Withdraw Money
4. Show All Accounts
5. Close Account
6. Exit
==================================
Enter your choice:
```

- **Create Account**  enter your name and initial deposit; an account number is auto-assigned
- **Deposit / Withdraw**  enter account number and amount; balance is validated before withdrawal
- **Show All Accounts**  displays a table of all accounts with ID, name, and balance
- **Close Account**  permanently removes an account by ID

---

## How It Works

- All account data is stored in a `data/accounts.dat` binary file using `fwrite`/`fread`
- Accounts are represented as a C struct: `{ int id, char name[50], float balance }`
- The system loads all records into memory on startup and saves back on every modification
- Account IDs are auto-incremented based on the current total count

---

## Learning Objectives

This project demonstrates:
- C structs and arrays
- File handling with `fopen`, `fread`, `fwrite`, `fclose`
- Menu-driven CLI with `scanf` and `switch`
- Input validation and edge case handling
- Modular function design in C

---

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md) for guidelines.

## License

MIT  see [LICENSE](LICENSE) for details.
