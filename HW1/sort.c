/* MODIFY this file */

#include "sort.h"

void ssort(int * arr, int size) {
	/* For step 3, fill this in to perform a selection sort
	   For step 4, add conditional compilation flags to perform an ascending selection sort instead */
	#ifdef ASCENDING

	for(int i = 0; i < size - 1; i++)
	{
		int minIndex = i;
		for(int j = i + 1; j < size; j++)
		{
			if(arr[j] < arr[minIndex])
			{
				minIndex = j;
			}
		}
		int temp = arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
	}
	#else

	for(int i = 0; i < size - 1; i++)
	{
		int maxIndex = i;
		for(int j = i + 1; j < size; j++)
		{
			if(arr[j] > arr[maxIndex])
			{
				maxIndex = j;
			}
		}
		int temp = arr[i];
		arr[i] = arr[maxIndex];
		arr[maxIndex] = temp;
	}

	#endif
}
