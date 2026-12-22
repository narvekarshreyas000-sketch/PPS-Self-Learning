#include <stdio.h>

int main() {
    int rollNo = 20;
    char name[50] = "Shreyas Gajanan Narvekar";

    FILE *file = fopen("student.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Roll Number: %d\n", rollNo);
    printf("Name: %s\n", name);

    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);
    fclose(file);

    printf("\nData successfully written to 'student.txt'!\n");

    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\n--- Reading from student.txt ---\n");

    char buffer[100];

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
