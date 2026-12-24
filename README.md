# holbertonschool-simple_shell

A simple UNIX command interpreter written in C as part of the Holberton School curriculum. `hsh` mimics the basic behavior of `/bin/sh`.

## Description

`hsh` reads commands from the standard input (a terminal or a pipe), splits them into a command and its arguments, finds the program (directly or through the `PATH` environment variable), and runs it in a child process.

## Features

- Interactive mode: displays the prompt `($) ` and waits for a command.
- Non-interactive mode: reads commands from a pipe or a file without a prompt.
- Runs commands with arguments, e.g. `/bin/ls -l /tmp`.
- Searches for commands in the directories listed in `PATH`.
- Built-in commands: `exit` and `env`.
- Handles `Ctrl+D` (EOF) by exiting the shell.
- Error messages use the same format as `/bin/sh`, with `argv[0]` as the program name.

## Requirements

- Ubuntu 20.04 LTS
- gcc
- Code style: Betty

## Compilation

    gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o hsh

## Usage

Interactive mode:

    $ ./hsh
    ($) /bin/ls
    hsh main.c shell.c
    ($) exit
    $

Non-interactive mode:

    $ echo "/bin/ls" | ./hsh
    hsh main.c shell.c

Error output:

    $ echo "qwerty" | ./hsh
    ./hsh: 1: qwerty: not found

## Man page

    man ./man_1_simple_shell

## Files

| File | Description |
|------|-------------|
| README.md | Project documentation |
| man_1_simple_shell | Manual page for hsh |
| AUTHORS | List of contributors |

## Authors

See the [AUTHORS](AUTHORS) file.
