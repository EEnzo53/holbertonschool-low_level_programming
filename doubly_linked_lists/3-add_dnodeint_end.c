#include "lists.h"
#include <stdlib.h>
/**
 * add_dnodeint_end - adds a new node at the end of a dlistint_t list
 * @head: pointer to the head of the list
 * @n: value to store in the new node
 *
 * Return: pointer to the new node, or NULL on failure
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *node;
	dlistint_t *last;

	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
	{
		return (NULL);
	}
	node->n = n;
	node->next = NULL;


	if (*head == NULL)
	{
		node->prev = NULL;
		*head = node;
		return (node);
	}
	last = *head;
	while (last->next != NULL)
	{
		last = last->next;
	}

	last->next = node;
	node->prev = last;

	return (node);
}
