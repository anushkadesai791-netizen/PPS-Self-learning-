#include <stdio.h>

int main() {
    int marks = 35;  // Declare and initialize marks

    printf("Checking student result...\n");

    if (marks >= 40) {  // Error: Replaced assignment (=) with comparison (>=)
        printf("Student has passed!\n");
    } 
    else {
        printf("Student has failed.\n");
    }

    return 0;  // End the program successfully
}
