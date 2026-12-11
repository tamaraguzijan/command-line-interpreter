# Command-Line Interpreter

A command-line interpreter written in C++ using object-oriented design. It reads commands line by line, parses them and executes them, with support for pipes, file redirection and batch scripts.

## Supported commands
`echo`, `wc`, `tr`, `head`, `date`, `time`, `touch`, `truncate`, `rm`, `prompt`, `batch`

## Features
- Command parsing with arguments and options
- Pipes (`|`) between commands
- Input and output redirection to files (including append)
- Batch execution of commands from a file
- Customizable prompt
- Error handling for lexical, semantic and file errors
- Suggestions for mistyped command names

## Design
- Abstract `Command` class with a separate subclass for each command (polymorphism)
- `Interpreter` implemented as a singleton
- Custom exception classes for different error types

## Technologies
C++, Visual Studio

## How to run
1. Open `OOPkomandna.sln` in Visual Studio.
2. Build and run the project.
3. Type a command at the `$` prompt, for example `echo "Hello"`.

## Note
Developed as a project for the Object-Oriented Programming course at the School of Electrical Engineering, University of Belgrade.

## Author
Tamara Guzijan
