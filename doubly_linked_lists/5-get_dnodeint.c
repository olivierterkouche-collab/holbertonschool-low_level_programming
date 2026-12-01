#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * get_dnodeint_at_index - get a pointer to the node at a given index
 * @head: pointer to the head of the list
 * @index: the index in the chained list of the node we want
 *
 * Return: Returns a pointer to the designated node or NULL
 * in case of error or the node not existing
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i;
	dlistint_t *cursor;

	if (head == NULL)
		return (NULL);
	cursor = head;
	for (i = 0; i < index; i++)
	{
		if (cursor != NULL)
		{
			cursor = cursor->next;
		}
		else
			return (NULL);
	}
	return (cursor);
}
