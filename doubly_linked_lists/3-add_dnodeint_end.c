#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - Adds a node at the end of the linked list
 * @head: pointer to the head of the list
 * @n: int contained in the new node
 *
 * Return: Returns a pointer to the new last node or NULL if fail
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;
	dlistint_t *cursor;
	
	cursor = *head;
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	new->n = n;
	new->next = NULL;
	if (*head != NULL)
	{
		while (cursor->next != NULL)
		{
			cursor = cursor->next;
		}
		cursor->next = new;
		new->prev = cursor;
	}
	else
	{
		new->prev = NULL;
		*head = new;
	}
	return (new);
}
