#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - deletes the node at a chosen index
 * @head: pointer to the head of the list
 * @index: the index of the node we want to delete
 *
 * Return: Returns 1 if the node was sucessfully deleted
 * -1 in case of an error
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *cursor;
	unsigned int len;
	unsigned int i;

	if (*head == NULL)
		return (-1);
	cursor = *head;
	if (index == 0)
	{
		if (cursor->next != NULL)
		{
			*head = cursor->next;
			(*head)->prev = NULL;
		}
		free(cursor);
		return (1);
	}
	len = dlistint_len(*head);
	if (index == (len - 1))
	{
		while (cursor->next != NULL)
		{
			cursor = cursor->next;
		}
		cursor->prev->next = NULL;
		free(cursor);
		return (1);
	}
	for (i = 0; i < index; i++)
	{
		if (cursor != NULL)
		{
			cursor = cursor->next;
		}
		else
			return (-1);
	}
	cursor->prev->next = cursor->next;
	cursor->next->prev = cursor->prev;
	free(cursor);
	return (1);
}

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
