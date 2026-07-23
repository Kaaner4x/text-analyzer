# Text Analyzer CLI Tool 📊

A clean, modern, and robust C command-line application to analyze text files. Designed to count characters, words, and lines with accuracy, and includes robust file handling.

## 📖 What is this Text Analyzer?

This application is a command-line tool written in C that lets you analyze text files. For a given text file, it reports:
- **Total characters**: The count of all characters in the file (with automatic Windows newlines translation when run in text mode).
- **Total words**: The number of words separated by spaces, tabs, carriage returns, or newlines.
- **Total lines**: The total number of lines in the file, correctly handling files with or without trailing newlines.

## 🎯 Key Features

1. **Character Count**: Counts every single character read from the file.
2. **Word Count**: Accurately counts words by tracking transition boundaries (handling multiple spaces, tabs, or empty lines).
3. **Line Count**: Counts lines based on newline (`\n`) characters, with special correction logic to accurately support files that don't end in a newline.
4. **Robust Error Handling**: Gracefully handles cases where the file does not exist, cannot be opened, or when the command-line arguments are incorrect.

## 🚀 How to Run

Follow these steps to compile and run the application on your local machine:

### Prerequisites
- A C compiler such as [GCC](https://gcc.gnu.org/) (e.g., MinGW for Windows, or standard gcc on macOS/Linux) must be installed on your system.

### Steps
1. **Clone the repository** (or download the source code):
   ```bash
   git clone https://github.com/Kaaner4x/text-analyzer.git
   ```
2. **Navigate to the project directory**:
   ```bash
   cd text-analyzer
   ```
3. **Compile the application**:
   - On Windows:
     ```bash
     gcc -o main.exe main.c
     ```
   - On Linux or macOS:
     ```bash
     gcc -o main main.c
     ```
4. **Run the application**:
   - On Windows:
     ```bash
     .\main.exe <file-name>
     ```
   - On Linux or macOS:
     ```bash
     ./main <file-name>
     ```
5. **Usage**:
   - For example, analyzing a file named `short.txt`:
     ```plaintext
     File name        : short.txt
     Total characters : 160
     Total words      : 26
     Total lines      : 3
     ```

## 📄 License

This project is licensed under the [MIT License](LICENSE.txt). See the `LICENSE.txt` file for details.
