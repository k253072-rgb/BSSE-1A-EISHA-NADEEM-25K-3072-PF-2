#include<stdio.h>

int push(int stack[], int top, int maxSize)
{
    if(top == (maxSize - 1))
    {
        printf("\n Stack Overflow.\n");
    }else
    {
        top++;
        printf("\n Enter a value into the stack: ");
        scanf("%d",& stack[top]);
    }
    return top;
}

int pop(int stack[], int top)
{
    if (top == -1)
    {
        printf("\n Stack Underflow.\n");
    }else
    {
        printf("\n %d removed from the stack.\n",stack[top]);
        top--;
    }
    return top;
}

int peek(int stack[], int top)
{
    if (top == -1)
    {
        printf("\n Stack Underflow.\n");
    }else
    {
        printf("\n Top Element: %d",stack[top]);
    }
    return top;
}

void display(int stack[], int top)
{
    int i;
    for(i = top ; i >= 0 ; i--)
    {
        printf("\n Element %d: %d",i,stack[i]);
    }
}
int main()
{
    int maxSize, choice;
    printf("Enter maximum size of stack: ");
    scanf("%d",&maxSize);
    int stack[maxSize];
    int top = -1;
    do
    {
        printf("\n------Menu------\n");
        printf("1. PUSH: Insert an element into the stack. \n");
        printf("2. POP: Remove the top element from the stack. \n");
        printf("3. PEEK: Display the top element without removing it. \n");
        printf("4. DISPLAY: Show all elements currently in the stack. \n");
        printf("5. EXIT: Terminate the program. \n");
        printf("\n Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            top = push ( stack, top, maxSize);
            break;
            case 2:
            top = pop ( stack, top);
            break;
            case 3:
            top = peek ( stack, top);
            break;
            case 4:
            display ( stack, top);
            break;
            case 5:
            printf("\n You have successfully exited the program.");
            break;
            default:
            printf("\n Enter a valid number.");
            break;
        }
    } while (choice!=5);
return 0;
}