#include <stdio.h>

int main() {
    int age;  // Error 1: Added missing semicolon after variable declaration

    printf("Enter your age: ");

    scanf("%d", &age);  // Error 2: Added & before age to store input at its memory address

    printf("Your age is %d\n", age);  // Display the entered age

    return 0;  // End the program successfully
}
