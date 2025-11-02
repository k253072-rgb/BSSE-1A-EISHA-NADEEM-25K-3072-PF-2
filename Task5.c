#include<stdio.h>
#include<string.h>

void encode_message(char code[30])
{
    int length = strlen(code);
    int i;
    printf("\nReversed code \n\n");
    for(i = length - 1 ; i >= 0 ; i--)
    {
        printf("%c", code[i]);
    }
    printf("\n\nAscii values of Reversed Message \n\n");
    for(i = length - 1 ; i >= 0 ; i--)
    {
        printf("%d  ", code[i]);

    }
    printf("\n\nAscii values after flipping 2nd and 5th bits \n\n");
    for(i = length - 1 ; i >= 0 ; i--)
    {
        code[i] = code[i] ^ ((1 << 2) | (1 << 5));
        printf("%d  ", code[i]);
    }
    printf("\n\nTransformed Message \n\n");
     for(i = length - 1 ; i >= 0 ; i--)
    {
        printf("%c", code[i]);
    }
}

void decode_message(char code[30])
{
    printf("\nEncoded Message: %s",code);
    int length = strlen(code);
    int i;
    printf("\n\nUntoggled Message \n\n");
    for(i = length - 1 ; i >= 0 ; i--)
    {
        code[i] = code[i] ^ ((1 << 2) | (1 << 5));
        printf("%d  ",code[i]);
    }
    printf("\n\nReversed Message \n\n");
    for(i = length - 1; i >= 0 ; i--)
    {
        printf("%c",code[i]);
    }
    printf("\n\nDecoded Message \n\n");
    for( i = 0 ; i < length ; i++)
    {
        printf("%c",code[i]);
    }
}
int main()
{
    char code[30];
    printf("Enter a Text Message: ");
    fgets(code , sizeof(code), stdin);
    code[strcspn (code, "\n")] = '\0';
    int choice;
    do
    {
        printf("\n\n--------Menu--------\n");
        printf("1. Encode Message. \n");
        printf("2. Decode Message. \n");
        printf("3.Exit. \n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch(choice)
        {
            case 1:
            encode_message(code);
            break;
            case 2:
            decode_message(code);
            break;
            case 3:
            printf("\nYou have successfully exited the program.");
            break;
            default:
            printf("\nEnter a valid choice.");
            break;
        }
    } while (choice != 3);
    
    return 0;
}