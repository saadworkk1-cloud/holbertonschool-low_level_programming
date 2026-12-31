#include "main.h"

/**
 * print_alphabet - Prints the lowercase alphabet
 *
 * Return: Nothing
 */
void print_alphabet(void)
{
	int letter;

	for (letter = 97; letter <= 122; letter++)
		_putchar(letter);
	_putchar('\n');
}
