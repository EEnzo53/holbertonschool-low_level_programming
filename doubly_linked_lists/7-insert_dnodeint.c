#include "lists.h"
#include <stdlib.h>
/**
 * insert_dnodeint_at_index - inserts a new node at a given index.
 * @h: pointer to the head of the list.
 * @idx: index where the new node is inserted.
 * @n: value to store in the new node.
 *
 * Return: pointer to the new node, or NULL on failure.
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *bef;
	dlistint_t *new;

	if (h == NULL)
		return (NULL);

	if (idx == 0)
		return (add_dnodeint(h, n));

	bef = get_dnodeint_at_index(*h, idx - 1);
	if (bef == NULL)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->prev = bef;
	new->next = bef->next;

	if (bef->next != NULL)
		bef->next->prev = new;

	bef->next = new;

	return (new);
}
