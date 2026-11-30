#include "lists.h"
#include <stdio.h>

/**
 * dlistint_len - says the number of elements in a linked list
 * @h: pointer to the head of list
 *
 * Return: the lenght of the list
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t total = 0;
	const dlistint_t *len = h;

	while (len != NULL)
	{
		total++;
		len = len->next;
	}
	return (total);
}
