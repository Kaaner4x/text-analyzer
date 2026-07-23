#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    if(argc != 2)
    {
        printf("Usage: ./main.exe <file-name>\n");
        return 1;
    }

    FILE *file = fopen(argv[1], "r");
    if(file == NULL)
    {
        perror("The file could not be opened");
        return 1;
    }

    int ch;
    int last_ch = '\n';
    int line_count = 0;
    int word_count = 0;
    int char_count = 0;
    int in_word = 0;

    while ((ch = fgetc(file)) != EOF)
    {
        char_count++;
        last_ch = ch;

        if(ch == '\n')
        {
            line_count++;
        }

        if(ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r')
        {
            in_word = 0; 
        }
        else if(in_word == 0) 
        {
            in_word = 1; 
            word_count++;
        }
    }

    if (char_count > 0 && last_ch != '\n') {
        line_count++;
    }

    fclose(file);

    printf("File name        : %s\n", argv[1]);
    printf("Total characters : %i\n", char_count);
    printf("Total words      : %i\n", word_count);
    printf("Total lines      : %i\n", line_count);
    
    return 0;
}