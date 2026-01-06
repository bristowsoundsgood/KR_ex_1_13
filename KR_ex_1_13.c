#include <stdio.h>
#include <string.h>

/* Write a program to print a histogram of the lengths of words in
* its input. Draw the bars horizontally, then vertically.
*/

int is_letter (const char input) {
	return ((input >= 'a' && input <= 'z') || (input >= 'A' && input <= 'Z'));
}

int is_whitespace (const char input) {
	return (input == ' ' || input == '\n' || input == '\t');
}

#define MAX_WORD_LENGTH 15

int main(void) {
	const char* input = "the fox jumps over ";
	int word_lengths[MAX_WORD_LENGTH + 1] = { 0 };

	// Find length of each word
	int length = 0;
	for (int i = 0; i < strlen(input); ++i) {

		if (is_letter(input[i])) {
			++length;
		}

		// Whitespace signifies the end of a word: store length and reset it
		else if (is_whitespace(input[i])) {
			++word_lengths[length];
			length = 0;
		}

		// Input strings sometimes do not have an ending character (e.g., \n, \t, whitespace). This condition accounts for this and registers the word length before terminating.
		if (i == strlen(input) - 1 && is_letter(input[i])) {
			++word_lengths[length];
			length = 0;
		}
	}

	// For each word length statistic, print out
	for (int i = 1; i < sizeof (word_lengths) / sizeof (word_lengths[i]); ++i) {
		const int word_length = word_lengths[i];
		
		printf ("%d characters: ", i);

		for (int i = 0; i < word_length; ++i) {
			printf ("X");
		}

		printf ("\n");
	}

	return 0;
}
