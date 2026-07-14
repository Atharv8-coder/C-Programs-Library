#include <stdio.h>

int main()
{
    FILE *file;
    char text[100];

    file = fopen("example.txt", "w");

    if(file == NULL)
    {
        printf("File cannot be created\n");
        return 1;
    }

    fprintf(file, "Hello, this is a File I/O example in C.");

    fclose(file);

    file = fopen("example.txt", "r");

    if(file == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    fgets(text, 100, file);

    printf("File Content:\n%s\n", text);

    fclose(file);

    return 0;
}