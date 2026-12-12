# Reverse an Array in storage not just on printing
- i = left side of an array
- j = right side of an array

  while(i<j){

  int temp = arr[i];

  arr[i] = arr[j];

  arr[j] = temp;

  i++;
  j--;
