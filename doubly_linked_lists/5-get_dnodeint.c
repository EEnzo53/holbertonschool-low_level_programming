#include "lists.h"
#include <stdlib.h>
/**
 * get_dnodeint_at_index - returns the node at a given index.
 * @head: pointer to the head of the list.
 * @index: index of the node to retrieve, starting at 0.
 *
 * Return: pointer to the node at index, or NULL if it does not exist.
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int bcl = 0;

	if (head == NULL)
		return (NULL);

	while (head != NULL && bcl < index)
	{
		head = head->next;
		bcl++;
	}
	return (head);
}
