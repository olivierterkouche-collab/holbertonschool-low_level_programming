#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - inserts a node at a given index
 * @h: pointer to the head of the list
 * @idx: index we want to add a node at
 * @n: data contained in the new node
 *
 * Return: Returns a pointer to the new node or NULL in case of
 * an error
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	unsigned int i;
	dlistint_t *cursor;
	dlistint_t *new;

	if (head == NULL)
		return (NULL);
	cursor = *h;
	if (idx == 0)
	{
		new = add_dnodeint(h, n);
		if (new == NULL)
			return (NULL);
		return (new);
	}
	i = dlistint_len(*h);
	if (idx == i)
	{
		new = add_dnodeint_end(h, n);
		if (new == NULL)
			return (NULL);
		return (new);
	}
	for (i = 0; i < idx; i++)
	{
		if (cursor != NULL)
		{
			cursor = cursor->next;
		}
		else
			return (NULL);
	}
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	new->n = n;
	new->prev = cursor->prev;
	new->next = cursor;
	cursor->prev = new;
	new->prev->next = new;
	return (new);
}

/**
 * dlistint_len - counts the node number of a chained list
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