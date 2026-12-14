#include "sort.h"

/**
 * swap_with_prev - swaps a node with the node before it
 * @list: address of the pointer to the head of the list
 * @node: the node to move one position back
 */
static void swap_with_prev(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next != NULL)
		node->next->prev = prev;

	node->prev = prev->prev;
	node->next = prev;

	if (prev->prev != NULL)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers in ascending
 * order using the Insertion sort algorithm
 * @list: address of the pointer to the head of the list
 *
 * Description: swaps the nodes themselves (never modifies n) and prints the
 * list after each swap.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			swap_with_prev(list, current);
			print_list(*list);
		}
		current = next;
	}
}
