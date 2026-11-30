#include "lists.h"
#include <stdlib.h>

/**
 * add_dnodeint - Adds a new node at the beginning of a doubly linked list.
 * @head: Pointer to the head of the list.
 * @n: Value to store in the new node.
 *
 * Return: Pointer to the new node, or NULL if allocation fails.
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *node;

	node = malloc(sizeof(dlistint_t));

	if (node == NULL)
	{
		return (NULL);
	}


		node->n = n;
		node->prev = NULL;
		node->next = *head;

		if (*head != NULL)
		{
			(*head)->prev = node;
		}

		*head = node;

	return (node);
}
