# ASCII Game

A small C terminal game using ncurses.

## Windows and ncurses

The `.vscode` folder contains VS Code settings for the MSYS2 UCRT64 GCC and
ncursesw installation expected at `C:\msys64\ucrt64`. The build task links
against ncursesw, and the settings provide the compiler and include paths.

These files configure VS Code; they do not install GCC or ncurses. Install
MSYS2 UCRT64 and ncursesw at the expected location if the build does not work.
The build task compiles the currently active C file, so projects that use
multiple C files may need the task updated to compile all required source files.
