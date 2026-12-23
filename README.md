# Bank System Using C++

An educational console application built with **C++**. It provides a starting point for a banking system, with a login screen and a menu for client management and transactions.

> **Project status:** This is an early-stage prototype. Login and menu navigation are implemented, but the client-management and transaction actions currently display placeholder messages and do not perform real operations.

## Features

- Login screen with hardcoded demo credentials.
- Main menu with options to list, add, delete, update, find, and reset clients.
- A menu entry for transactions.
- Options to log out or quit the application.

### Demo login

- **Username:** `Admin`
- **Password:** `123`

These credentials are hardcoded for demonstration purposes only. Do not use this application to manage real accounts or money.

## Requirements

- Windows
- Visual Studio 2022 with **Desktop development with C++** and a Windows SDK installed
- MSVC v143 toolset (specified in the project configuration)

## Build and run

1. Open `Project_Bank.sln` in Visual Studio.
2. Select the `Debug` configuration and `x64` platform (or another supported platform).
3. Build the solution using **Build > Build Solution**.
4. Run it using **Debug > Start Without Debugging**.
5. Enter the demo credentials and choose an option from the main menu.

## Project structure

```text
.
├── Project_Bank.sln
└── Project_Bank/
    ├── Project_Bank.vcxproj
    └── Source.cpp
```

## Notes

- The application is designed for a Windows console and uses Windows commands to clear the screen and pause execution.
- Client data is not currently stored in a database or persisted between runs.
- This project is an educational starting point, not production-ready banking software.
