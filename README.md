*This project has been created as part of the 42 curriculum by jorperei.*

# get_next_line

## Description

`get_next_line` is a C function that reads a file descriptor **one line at a time**.
Each call returns the next line (including the `\n`, if there is one), and returns `NULL` when there is nothing left to read or an error happens.

The goal of the project is to learn how to read data in chunks and keep track of what's left between function calls. For this project I had to learn:
- how to use a **static variable** to keep data saved between calls to the same function;
- how the **`read()`** function works (reading `BUFFER_SIZE` bytes at a time, return values, end of file and errors).

The **bonus** part lets the function read from **several file descriptors at the same time** without mixing their content.

## Instructions

Prototype:

    char *get_next_line(int fd);

Compile with your own `main.c` (the buffer size can be changed with `-D BUFFER_SIZE=n`):

    cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c

Bonus:

    cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c

Example `main.c`:

    #include "get_next_line.h"

    int main(void)
    {
        int   fd = open("test.txt", O_RDONLY);
        char *line;

        while ((line = get_next_line(fd)))
        {
            printf("%s", line);
            free(line);
        }
        close(fd);
        return (0);
    }

Each returned line is allocated with `malloc`, so it must be freed by the caller.

## Algorithm

The function uses a **static variable** called `stash` that keeps the text that was read but not returned yet.

1. **Read** – `read()` is called `BUFFER_SIZE` bytes at a time, and each chunk is joined to `stash`. It stops as soon as `stash` contains a `\n` or `read()` reaches the end of the file.
2. **Extract** – the line is copied from the start of `stash` up to and including the first `\n` (or until the end of the text if there is no `\n`).
3. **Keep the rest** – everything after the `\n` stays in `stash` for the next call. If nothing is left, `stash` is freed and set to `NULL`.

If `read()` fails, or there is nothing left to read, the memory is freed and the function returns `NULL`.

**Why this approach:**
- The file is never read all at once, only as much as needed for the next line, so it works with big files and with input like `stdin`.
- The static variable is the only way to remember the leftover text between calls, because local variables are lost when the function returns.
- In the bonus, `stash` becomes a static array (`stash[OPEN_MAX]`), one per file descriptor, so each fd keeps its own leftover text.

## Resources

- `man 2 read`, `man 2 open`
- [Static variables in C – GeeksforGeeks](https://www.geeksforgeeks.org/static-variables-in-c/)
- [File descriptors – Wikipedia](https://en.wikipedia.org/wiki/File_descriptor)

### AI usage

AI (Claude) was used to explain concepts step by step, mainly how static variables work and how `read()` behaves, and to help write this README. All the code was written by me.