#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint - Add a node in the begining of a chained list
 * @head: pointer to the list current head
 * @n: data we store in the new node
 *
 * Return: pointer to the new head node or NULL if an error occur
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *new;

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	new->n = n;
	new->prev = NULL;
	if (*head != NULL)
	{
		new->next = *head;
		(*head)->prev = new;
		*head = new;
	}
	else
	{
		new->next = NULL;
		*head = new;
	}
	return (*head);
}
