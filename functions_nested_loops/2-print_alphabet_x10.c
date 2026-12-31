#include "main.h"

/**
 * print_alphabet_x10 - Prints the alphabet 10 times
 *
 * Return: Nothing
 */
void print_alphabet_x10(void)
{
	int count;
	int letter;

	for (count = 0; count < 10; count++)
	{
		for (letter = 97; letter <= 122; letter++)
			_putchar(letter);
		_putchar('\n');
	}
}
