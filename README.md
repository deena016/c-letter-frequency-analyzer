# c-letter-frequency-analyzer
C program that reads a file and counts the frequency of each letter (A–Z), ignoring case and non-letter characters.


This program reads words from a text file and counts how many times each letter of the alphabet appears.
The program ignores non-letter characters and treats uppercase and lowercase letters as the same.

## Features
- Reads input from a file (`words.txt`)
- Counts occurrences of each letter (A–Z)
- Ignores non-letter characters
- Case-insensitive processing
- Outputs formatted frequency results

## How It Works
1. The program reads words from a file using `fscanf`
2. Each character is checked to determine if it is a letter
3. Letters are converted to an index (0–25)
4. Counts are stored in an integer array
5. Results are printed from A to Z
