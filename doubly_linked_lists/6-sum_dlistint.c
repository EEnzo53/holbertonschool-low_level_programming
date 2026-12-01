#include "lists.h"
/**
 * sum_dlistint - calculates the sum of all the integers in a list.
 * @head: pointer to the head of the list.
 *
 * Return: the sum of the integers in the list, or 0 if the list is empty.
 */
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	while (head != NULL)
	{
		sum = sum + head->n;
		head = head->next;
	}
	return (sum);
}
