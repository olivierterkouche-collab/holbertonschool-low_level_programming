#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - frees a doubly chained list allocation
 * @head: pointer to the head of the list
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *cursor;

	cursor = head;
	if (cursor != NULL)
	{
		while (cursor->next != NULL)
		{
			cursor = cursor->next;
			free(cursor->prev);
		}
		free(cursor);
	}
}
