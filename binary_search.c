#include <stdio.h>



int binary_search(int arr[], size_t len, int value) {
  int low = 0;
  int high = len - 1;

  while(low <= high) {
      size_t mid = low + (high - low) / 2;
      if (arr[mid] == value) {
         return mid;
      }
      if (arr[mid] < value) {
         low = mid + 1;
      } else {
        high  = mid - 1;
    }

 }

  return -1;
}

int main(void){

 int arr[5] = {1, 2, 3, 4, 5};
 int val = 1;
 int pos = binary_search(arr, 5, val);

 printf("Value %d found at pos: %d: \n", val, pos);

}

