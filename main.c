/*
This program reads words from a file and counts how many times each letter
of the alphabet appears. It ignores non-letter characters and treats
uppercase and lowercase letters the same. The program stores the counts
in an array and prints the frequency of each letter from A to Z.

Author: Deena Qannan
Date: 3/3/26
*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

const int NUM_LETTERS = 26;
const int MAX_WORD_LEN = 100;
const char FILENAME[] = "words.txt";

/*
letterToNum() takes a character and returns the letter's position in the
alphabet, based on a 0 index. So if the input is 'F', the return value is 5.
The function also handles lowercase letters, so 'f' will also return 5. If a
non-letter character is inputted, the function will return -1.
*/
int LetterToNum(char c) {
	if (65 <= c && c <= 90) {
		return c - 65;
	} else if (97 <= c && c <= 122) {
		return c - 97;
	}
	return -1;
}

/*
CountLettersFromFile() opens the given file, reads each word, and counts
how many times each letter of the alphabet appears. The counts are stored
in the letterCounts array. Returns 0 if successful, or 1 if the file could
not be opened.
*/
int CountLettersFromFile(const char wordsFile[], int letterCounts[]) {
	FILE *fp;

	// Open the file for reading
	fp = fopen(wordsFile, "r");

	// Check if the file opened correctly
	if (fp == NULL) {
		printf("Error opening file\n");
		return 1;
	}

	char word[MAX_WORD_LEN];

	// Initialize all letter counts to 0
	for (int i = 0; i < NUM_LETTERS; i++) {
		letterCounts[i] = 0;
	}

	// Read each word from the file until end of file
	while (fscanf(fp, "%s", word) != EOF) {
	    
		// Loop through each character in the word
		int len = strlen(word);
		for (int i = 0; i < len; i++) {
			// Convert the letter to its alphabet index (0-25)
			int index = LetterToNum(word[i]);
			// If the character is a valid letter, increase its count
			if (index != -1) {
				letterCounts[index]++;
			}
		}
	}

	// Close the file after reading
	fclose(fp);
	return 0;
}

/*
PrintResults() prints the frequency of each letter from A to Z using the
values stored in the letterCounts array.
*/
void PrintResults(int letterCounts[]) {
	// Print the header showing which file was analyzed
	printf("Letter frequencies for %s\n", FILENAME);

	// Loop through all letters of the alphabet
	for (int i = 0; i < NUM_LETTERS; i++) {
		// Convert array index to corresponding uppercase letter
		char letter = 'A' + i;
		// Print the letter and its frequency
		printf("%c: %d\n", letter, letterCounts[i]);
	}
}

int main(void) {
	int letterCounts[NUM_LETTERS];
	int err = CountLettersFromFile(FILENAME, letterCounts);
	if (err != 0) {
		return -1;
	}
	PrintResults(letterCounts);
	return 0;
}