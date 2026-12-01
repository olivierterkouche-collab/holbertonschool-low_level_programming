#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "lists.h"

/**
 * sum_dlistint - Calculates and returns us the sum of all data in the list
 * @head: pointer to the head of the list
 *
 * Return: Returns the sum of all the nodes data
 * or NULL if an error occurs
 */
int sum_dlistint(dlistint_t *head)
{
	dlistint_t *cursor;
	int sum = 0;

	if (head == NULL)
		return (NULL);
	cursor = head;
	while (cursor != NULL)
	{
		sum += cursor->n;
		cursor = cursor->next;
	}
	return (sum);
}
