#include <stdio.h>

int main() {
    // Create an array
    int size;
    int product=1;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];  // VLA: size determined at runtime

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    // Print the array elements
    for (int i = 0; i < size; i++) {
        product=product*marks[i];   
    }
    printf("The product of all the elements is: %d",product);

    return 0;
}