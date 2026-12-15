#include "sort.h"

/**
 * swap_ints - swaps two integers and prints the array, only if the two
 * values differ
 * @array: the array being sorted
 * @size: size of the whole array
 * @a: index of the first integer
 * @b: index of the second integer
 */
static void swap_ints(int *array, size_t size, int a, int b)
{
	int tmp;

	if (a == b || array[a] == array[b])
		return;
	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions a sub-array using the Lomuto scheme
 * @array: the array being sorted
 * @size: size of the whole array
 * @low: index of the first element of the partition
 * @high: index of the last element of the partition (the pivot)
 *
 * Return: the final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			swap_ints(array, size, i, j);
		}
	}
	swap_ints(array, size, i + 1, high);

	return (i + 1);
}

/**
 * quick_sort_range - sorts a sub-array recursively with Quick sort
 * @array: the array being sorted
 * @size: size of the whole array
 * @low: index of the first element of the range
 * @high: index of the last element of the range
 */
static void quick_sort_range(int *array, size_t size, int low, int high)
{
	int pivot_index;

	if (low >= high)
		return;

	pivot_index = lomuto_partition(array, size, low, high);
	quick_sort_range(array, size, low, pivot_index - 1);
	quick_sort_range(array, size, pivot_index + 1, high);
}

/**
 * quick_sort - sorts an array of integers in ascending order using the
 * Quick sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 *
 * Description: uses the Lomuto partition scheme with the last element of the
 * partition as pivot. Prints the array after each swap.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_range(array, size, 0, (int)size - 1);
}
