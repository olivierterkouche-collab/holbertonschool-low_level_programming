#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * print_dlistint - prints the content of a chained list
 * @h: pointer to the head of the list
 *
 * Return: Returns the number of nodes we go trought
 */
size_t print_dlistint(const dlistint_t *h)
{
	const dlistint_t *cursor;
	unsigned int nodecount = 0;

	cursor = h;
	while (cursor != NULL)
	{
		printf("%d\n", cursor->n);
		nodecount++;
		cursor = cursor->next;
	}
	return (nodecount);
}
