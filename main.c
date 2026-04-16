#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>


/*FILES READER DATA*/

int reader()
{
    /*INPUT*/
    char input[30];
    printf("FILE NAME (with file type): ");
    scanf("%s", &input);

    /*PRINTING INFORMATION*/
    FILE *fptr;

    fptr = fopen(input, "r");

    if (fptr == NULL)
    {
        printf("It was not possible to open this data. Assume that the file is in the main folder.\n");
        return 0;
    }

    
    /*Layout*/
    char content[10000];
    printf("%s\n", input);
    printf("```\n");
    while(fgets(content, sizeof(content), fptr))
    {
        printf("%s", content);
    }
    printf("```");

    fclose(fptr);

}

void writer()
{
    FILE *fpte;
    printf("Filename: ");

    char input[30];
    scanf("%s", &input);
    fpte = fopen(input, "a");

    int c;
    /* discard all characters up to and including newline */
    while ((c = getchar()) != '\n' && c != EOF); 


    /*WRITING*/
    printf("What do you want to append?\n");
    char content[10000];
    fgets(content, sizeof(content), stdin);

    /*Writing file*/
    fprintf(fpte, content);
    
    fclose(fpte);

}

int main()
{
    /*SELECT MENU*/
    printf("1- Read File\n");
    printf("2- Write File");
    printf("\n");

    int option;
    scanf("%d", &option);

    switch(option)
    {
        case 1:
            reader();
            break;
        case 2:
            writer();
            break;
        default:
            printf("This function do not exists. Try the options below.\n");
            return 0;
    }

}