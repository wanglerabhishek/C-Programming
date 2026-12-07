#include <stdio.h>
int main() {}
int n;
printf("Enter the size of the array: ");
scanf("%d", &n);
int arr[n], reversedArr[n];
printf("Enter %d elements:\n", n);
for (int i = 0; i < n; i++) {
printf("arr[%d]: ", i);
scanf("%d", &arr[i]);
}
for (int i = 0; i < n; i++) {
reversedArr[i] = arr[n - 1 - i];
}
printf("\nOriginal Array:\n");
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
printf("\nReversed Array:\n");
for (int i = 0; i < n; i++) {
printf("%d ", reversedArr[i]);
}
return 0;
}