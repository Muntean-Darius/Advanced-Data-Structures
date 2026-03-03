# C++ Binary Search Tree Project

This project is written in standard C++. To run and test it, you will need a C++ compiler installed on your system, as well as access to a terminal or command prompt.

## 1. INSTALL A C++ COMPILER

Depending on your operating system, follow the instructions below to install a C++ compiler (like GCC or Clang).

### WINDOWS
The easiest way to get a C++ compiler on Windows is through MSYS2 (which provides MinGW-w64 GCC) or by using Visual Studio.

**Option A (MinGW via MSYS2):**

1. Download and install MSYS2 from their official website.
2. Open the MSYS2 UCRT64 terminal and run:

   pacman -S mingw-w64-ucrt-x86_64-gcc

3. Add the MSYS2 binary path (usually `C:\msys64\ucrt64\bin`) to your Windows System Environment Variables.

**Option B (Visual Studio):**

1. Download Visual Studio Community.
2. Install the "Desktop development with C++" workload.

### MACOS
macOS comes with a built-in compiler via Xcode Command Line Tools.

1. Open the Terminal app.
2. Type the following command and hit Enter:

   xcode-select --install

3. Follow the on-screen prompts to complete the installation.

### LINUX (Ubuntu/Debian)
Most Linux distributions make it very easy to install GCC.

1. Open your terminal.
2. Update your package list and install the build-essential package by running these two commands:

   sudo apt update
   sudo apt install build-essential

---

## 2. COMPILING THE CODE

Once you have your compiler installed, you need to compile `main.cpp` and `BST.cpp` together into a single executable program.

1. Open your terminal or command prompt.
2. Navigate to the folder where you saved `main.cpp`, `BST.cpp`, and `BST.h`.
3. Run the following command:

   g++ main.cpp BST.cpp -o bst_program

> **Note:** If you are using macOS, you can use `clang++` instead of `g++` if you prefer.

---

## 3. RUNNING THE PROGRAM

After a successful compilation, an executable file will be generated in your folder. Run it using the following commands:

**On macOS and Linux:**

    ./bst_program

**On Windows:**

    bst_program.exe

---

## 4. TESTING THE CODE (USAGE GUIDE)

Once the program is running, you will see an interactive menu. Here is how to test the core features:

* **Insert Values (Option 1):** Press `1` and enter numbers separated by spaces (e.g., `50 30 70 20 40`). Type any letter (like `q`) and press Enter to stop inserting and return to the menu.

* **Display Tree (Option 5):** Press `5` to print the tree. Because it uses an "in-order" traversal, the numbers should print out in ascending sorted order (e.g., `20 30 40 50 70`).

* **Search (Option 3):** Press `3`, then type a number to see if it exists in the tree. (Note: The program waits for your input immediately after pressing 3 without a prompt message, so just type the number and hit Enter).

* **Min/Max (Option 4):** Press `4` to instantly see the smallest and largest values currently in the tree.

* **Delete (Option 2):** Press `2`, enter a number that exists in the tree, and hit Enter to remove it. You can press `5` afterward to verify it was removed.