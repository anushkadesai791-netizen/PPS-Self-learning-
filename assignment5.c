
#include <stdio.h>  // Header file for input/output and file-handling functions

int main()
{
    // Declare variables
    int n = 3;          // Number of students whose records will be stored
    int rollNo;         // Stores the roll number of a student
    char name[50];      // Stores the name of a student
    float marks;        // Stores the marks of a student

    /* STEP 1: WRITE MULTIPLE STUDENT RECORDS TO A FILE */

    // fopen() opens the file in write mode ("w").
    // If the file does not exist, it creates a new file.
    // If it already exists, its previous content is overwritten.
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file was opened successfully.
    // fopen() returns NULL if the file cannot be opened.
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;  // Terminate the program if an error occurs
    }

    // Display a message asking the user to enter student details.
    printf("--- Enter Details for %d Students ---\n", n);

    // for loop repeats the input process for all 3 students.
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number from the keyboard.
        scanf("%d", &rollNo);

        // Accept the student's name.
        // %49s limits the input to avoid overflowing the name array.
        scanf("%49s", name);

        // Accept the student's marks.
        scanf("%f", &marks);

        // fprintf() writes formatted student details into the file.
        // Each student's record is stored on a separate line.
        // %.2f displays marks up to two decimal places.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // fclose() closes the file after writing is completed.
    // It also ensures buffered data is properly saved.
    fclose(file);

    // Display a success message after storing all records.
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");


    /* STEP 2: READ ALL STUDENT RECORDS FROM THE FILE */

    // fopen() opens the same file in read mode ("r").
    // The existing data can now be read from the file.
    file = fopen("class_records.txt", "r");

    // Check whether the file was opened successfully for reading.
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;  // Terminate the program if an error occurs
    }

    // Display a heading before showing the stored records.
    printf("--- Reading Records from class_records.txt ---\n");

    // Declare a character array to temporarily store each line read.
    char buffer[150];

    // fgets() reads one line at a time from the file.
    // The loop continues until the end of the file is reached.
    // It returns NULL when there is no more data to read.
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        // printf() displays the line read from the file.
        printf("%s", buffer);
    }

    // fclose() closes the file after reading is completed.
    fclose(file);

    // Return 0 to indicate that the program executed successfully.
    return 0;
}
