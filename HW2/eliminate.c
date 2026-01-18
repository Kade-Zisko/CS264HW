/* You MUST modify this file */

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h> 
#include <string.h> 

#ifdef TEST_ELIMINATE
// 100% of the score
void eliminate(int n, int k)
{
  // allocate an arry of n elements
  int * arr = malloc(sizeof(* arr) * n);
  // check whether memory allocation succeeds.
  // if allocation fails, stop
  if (arr == NULL)
    {
      fprintf(stderr, "malloc fail\n");
      return;
    }
	
  // Note that from here on, you can access elements of the arr with
  // expressions like a[i]
	
  // initialize all elements

  for(int i = 0; i < n; i++)
  {
    arr[i] = i + 1;
  }
  
  // counting to k,
  // mark the eliminated element
  // print the index of the marked element
  // repeat until only one element is unmarked

  int elimCount = 0;
  int count = 1;
  int index = 0;
  while(elimCount < n - 1)
  {
    while(count < k)
    {     
      if(index == n - 1)
      {
        index = 0;
      }
      else
      {
        index++;
      }
      if(arr[index] != -1)
      {
        count++;
      }
    }
    printf("%d\n", index);
    arr[index] = -1;
    elimCount++;
    count = 0;
  }
  // print the last one
  while(arr[index] == -1)
  {
    if(index == n - 1)
    {
      index = 0;
    }
    else
    {
      index++;
    }
  }
  printf("%d", index);
  // release the memory of the array
  free (arr);
}
#endif
