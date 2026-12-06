#include <stdio.h>

int main() {
    int count = 5;  // Initialize count with 5

    printf("Starting countdown:\n");

    while (count > 0) {  // Repeat while count is greater than 0
        printf("Count: %d\n", count);

        count--;  // Error: Replaced count++ with count--
                 // to decrease the value and avoid an infinite loop
    }

    printf("Done!\n");

    return 0;  // End the program successfully
}
