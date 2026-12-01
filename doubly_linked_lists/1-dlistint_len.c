#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * dlistint_len - counts the node numer of a chained list
 * @h: pointer to the head of the list
 *
 * Return: Returns the number of nodes we go trought
 */
size_t dlistint_len(const dlistint_t *h)
{
	const dlistint_t *cursor;
	unsigned int nodecount = 0;

	cursor = h;
	while (cursor != NULL)
	{
		nodecount++;
		cursor = cursor->next;
	}
	return (nodecount);
}
