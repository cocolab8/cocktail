# Cocktail Toolbox

The Cocktail Toolbox is a set of programs for compiler construction.
It contains the following tools:

| Tool | Purpose |
| ---- | ------- |
| Rex  | generator for lexical analyzers |
| Lark | LR(1) and LALR(2) parser generator with backtracking and predicates |
| Ell  | LL(1) parser generator |
| Ast  | generator for abstract syntax trees |
| Ag   | generator for attribute evaluators |
| Puma | transformation of attributed trees using pattern matching |

The development of the Cocktail Toolbox started around 1987 at the
Forschungsstelle für Programmstrukturen an der Universität Karlsruhe,
a subsidiary of GMD (Gesellschaft für Mathematik und Datenverarbeitung mbH).
From 1994 until 2021 the Cocktail Toolbox was a commercial product of CoCoLab
in Karlsruhe, Germany.

Compiler modules can be generated in the target languages C, C++, and Modula-2.
The Cocktail Toolbox is implemented using Cocktail itself and in Modula-2.
This version of Cocktail contains C source code generated from the original
sources.

If you are just interested in a working copy of the Cocktail Toolbox, then
this project is right for you. If you want to modify the original source code,
then you will additionally need the project
[cocktail-src](https://github.com/cocolab8/cocktail-src).

A build of Cocktail should be possible on every Unix operating system,
on Windows and probably on other operating systems as well.
The build process as described here has been executed successfully
under the following operating systems:

    SUSE Linux
    SunOS 4.1.1
    Debian Linux 8.9 (Jessie)
    Arch Linux
    Windows 10

## Building on Linux

### Requirements

- C compiler (32 or 64 bit), e. g. gcc
- git

#### 64 bit

This version builds and runs as native 64 bit code on x86_64 Linux,
including _position independent executables_ (PIE, the default of most
current gcc installations), and with gcc in its default C23 mode.
No 32 bit libraries (`gcc -m32`) are needed. Changes made for this:

- `ell`: the node allocator no longer computes pointer differences through
  32 bit integers.
- `lark`: the C parser skeleton (`lark/lib/Parser.c`) no longer dereferences
  type-punned pointers, so generated parsers compile without
  strict-aliasing warnings and are safe at `-O2`.
- `l2r`, `y2l` (old K&R C) are compiled with `-std=gnu89`; the default
  `OPT` is `-O -fno-strict-aliasing`.
- Tcl/Tk 9: the generated tree browser (`DrawTREE`, ast/cg option `e`) and
  the lark visualisation skeleton (`lark/lib/Parser.cg`) used a version test
  that treated Tcl 9.0 as older than 8.4 and therefore failed to compile.
  The string buffer passed to `draw_tree` was enlarged from 128 to 384 bytes
  (it could overflow with long file names). DrawTree was tested with Tcl/Tk 9.0
  in a PIE executable: all nodes are found again via their 64 bit addresses.

Verified with gcc 16 (PIE and non-PIE): generated scanners/parsers/trees are
byte-identical between PIE and non-PIE builds, lark parse traces and error
listings in `lark/test-c` and the rex table statistics in `rex/test/modula`
match the shipped 32 bit reference outputs, and valgrind reports no
memory errors in generated programs.

Known remaining 32 bit truncations (harmless for normal use): the internal
tree dumps of the tools print node addresses with 32 bits, the Tcl/Tk tree
browsers built into the tools themselves (not compiled by default) and the
Modula-2 output of puma use 32 bit address values as labels.

### Commands

The commands for building Cocktail on Linux are as follows:

1. Clone or download and unpack the source code of Cocktail:

    ```
    git clone https://github.com/cocolab8/cocktail.git
    cd cocktail
    ```

    Alternatively, you can download a zip archive from
    [github](https://github.com/cocolab8/cocktail) and unpack:

    ```
    unzip cocktail-master.zip
    cd cocktail-master
    ```

2. Run config script:

    ```
    ./config CC="gcc"
    ```

    (for a 32 bit build: `./config CC="cc -m32"`)

3. Compile the Cocktail tools (build from the C sources):

    The files in the directories _\*/m2c_ contain obfuscated C source code.

    Follow the instructions in the file _README_,
    section "Installation of Source Release". Typically, the commands are:

    ```
    make
    ```

4. Install the created binaries of the Cocktail tools:

    ```
    make install DIR=...
    ```

    The tools can be installed at any place. This might require root (admin)
    privileges. For example:

    ```
    make install DIR=/usr/local
    ```

5. Optionally, test the Cocktail tools:

    ```
    make test DIR=/usr/local
    ```

6. Optionally, clean the file tree:

    ```
    make clean
    ```

## Building on Windows

### Requirements

The following software must be available:

1. The following (Unix) utilities are needed:

    cat, sed, awk and unzip or 7z

    If not already available, the utilities cat, sed, and awk can be downloaded
    from [sourceforge](http://gnuwin32.sourceforge.net/) -> Packages.

    The package names and the file names are as follows:

    | Package   | File |
    | --------- | ---- |
    | FileUtils	| coreutils-5.3.0.exe |
    | Gawk      | gawk-3.1.6-1-setup.exe |
    | Sed       | sed-4.2.1-setup.exe |

    These utilities can be installed for example in the folder

    ```
    C:\Program Files (x86)\gnuwin32
    ```

    Unfortunately, the first package above installs lots of superfluous programs.
    Actually, only _cat.exe_ is needed from this package.
    All the others could be removed.
    In particular, this package installs
    _dir.exe_, _link.exe_, _sort.exe_, and _date.exe_,
    which clash with Windows utilities.
    These 4 programs should be removed or renamed in any case.

2. The utility unzip from the above location did not work for me.
    As a workaround, the program 7z can be used.
    If not already available, it can be downloaded from
    [7-zip](https://www.7-zip.org/).

    The program 7z1900.exe can be installed for example in the folder

    ```
    C:\Program Files (x86)\7-Zip
    ```

3. The previously installed utilities must be made available for command line
    use by extending the environment variable PATH by the following folders:

    ```
    C:\Program Files (x86)\gnuwin32\bin
    C:\Program Files (x86)\7-Zip
    ```

    On Windows 10 the environment variables can be manipulated e. g. here:

    Settings -> System -> Info -> System Properties -> Advanced ->
    Environment Variables -> User Variables -> Path

    or here:

    Settings -> System -> About -> Advanced System Settings ->
    Environment Variables -> User Variables -> Path

4. If not already available, install a C/C++ compiler. For example
    "Microsoft Visual Studio Express 2012 (Version 11)" including the
    "Microsoft C/C++ compiler (Version 17)" for 32 bit or
    "Microsoft Visual Studio 2022". These two have been tested. Other versions
    might work as well.

5. Enable the C/C++ compilers and utilities such as _nmake_
    for command line use, e. g.:

    ```
    "C:\Program Files (x86)\Microsoft Visual Studio 11.0\VC\vcvarsall.bat" x86
    ```

    or

    ```
    "C:\Program Files\Microsoft Visual Studio\2022\Community\Common7\Tools\VsDevCmd" -arch=x86
    ```

### Commands

The commands for building Cocktail on Windows from the command line are as
follows:

1. Download a zip archive with the source code of Cocktail from
    [github](https://github.com/cocolab8/cocktail).

2. Unpack the source code archive of Cocktail:

    ```
    7z x cocktail-master.zip
    cd cocktail-master
    ```

3. Compile the Cocktail tools (build from the C sources):

    The files in the folders _\*\\m2c_ contain obfuscated C source code.

    ```
    nmake /c /f Makefile.mvc compile
    ```

4. Install the created binaries of the Cocktail tools:

    The tools can be installed at any place.
    This might require admin privileges. For example:

    ```
    set CT_DIR=C:\Program Files (x86)\Cocktail
    nmake /c /f Makefile.mvc install
    ```

5. Define environment variables:

    ```
    set CT_DIR=C:\Program Files (x86)\Cocktail
    set PATH=%CT_DIR%\bin;%PATH%
    ```

    The definition of the environment variable CT_DIR and the extension of the
    environment variable PATH by the folder with the installed Cocktail binaries
    is needed everytime Cocktail tools are used.
    These settings could be added permanently to the list of environment
    variables, for example.

6. Optionally, test the Cocktail tools:

    ```
    nmake /c /f Makefile.mvc test
    ```

7. Optionally, clean the file tree:

    ```
    nmake /c /f Makefile.mvc clean
    ```

## Documentation

User manuals and other documentation in the formats PDF and plain text
can be found in the directories _doc.pdf_ and _doc.txt_.
