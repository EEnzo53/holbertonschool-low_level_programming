#include "lists.h"
#include <stdio.h>
/**
 * print_dlistint - print all elements of a list
 * @h: pointeur to the head of list
 *
 * Return: number of nodes
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t total = 0;
	const dlistint_t *current = h;

	while (current != NULL)
	{
		printf("%d\n", current->n);
		current = current->next;
		total++;
	}
	return (total);
}
