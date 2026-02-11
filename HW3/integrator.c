/* YOU MUST MODIFY THIS FILE */
// Read "hw3.h" to learn about the two data types: `Range` and `RangeAnswer`
#include "hw3.h"

double integrate1(Range rng)
{
  double intWidth = (rng.upperlimit - rng.lowerlimit) / rng.intervals;
  double result = 0;

  //need to calculate the left reimann sums
  for (double i = rng.lowerlimit; i < rng.upperlimit; i += intWidth)
  {
    result += func(i) * intWidth;
  }
  /* Fill in for Part 1 */
  // calculate the numerical integration of the function func
  // based on the three attributes (`lowerlimit`, `upperlimit`, and `intervals`) of the type `Range`.
  // the return value of function `integrate1` should be the numerical integration (return type is double)  
  return result;
}

void integrate2(RangeAnswer * rngans)
{
  rngans -> answer = integrate1(rngans -> rng);
  /* Fill in for Part 2 */
  // run `integrate1` function
  // take the return value from `integrate1` function 
  // and assign it to attribute `answer` of the type `RangeAnswer`
}
