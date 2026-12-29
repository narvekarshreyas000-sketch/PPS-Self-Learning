#include <stdio.h>  // Header file for input and output functions

int main() {

    int n = 3;          // Number of students
    int rollNo;         // Variable to store student roll number
    char name[50];      // Character array to store student name
    float marks;        // Variable to store student marks

    // Open the file in write mode to store student records
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file was opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;  // Exit if file opening fails
    }

    // Display a heading asking for student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Loop runs three times to accept details of three students
    for (int i = 0; i < n; i++) {

        // Display the current student number
        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's full name, including spaces
        printf("Enter Name: ");
        scanf(" %49[^\n]", name);

        // Accept the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all student records
    fclose(file);

    // Display a success message
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n");

    // Reopen the same file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file was opened successfully for reading
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;  // Exit if file opening fails
    }

    // Display a heading before showing stored records
    printf("\n--- Reading Records from class_records.txt ---\n");

    // Character array used to temporarily store each line
    char buffer[150];

    // Read the file line by line until the end of the file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display each line read from the file
        printf("%s", buffer);
    }

    // Close the file after reading all records
    fclose(file);

    return 0;  // End the program successfully
}
