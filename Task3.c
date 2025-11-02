#include<stdio.h>

void update(int sector[3][3])
{
    int i,j,num,status;
    printf("\nEnter row number: ");
    scanf("%d",&i);
    printf("\nEnter column number: ");
    scanf("%d",&j);
    sector[i][j]=000;
    printf("\nWhat do you want to update?");
    printf("\n 1. Power \n 2. Overload \n 3. Maintanence");
    printf("\n Enter choice: ");
    scanf("%d",&num);
    printf("Enter 1 for On and 0 for Off: ");
    scanf("%d",&status);
    switch(num)
    {
        case 1:
            if(status==1)
            {
                sector[i][j] = sector[i][j] | (1 << 0);
            }else
            {
                sector[i][j] = sector[i][j] & ~ (1 << 0);
            }
            break;
        case 2:
            if(status==1)
            {
                sector[i][j] = sector[i][j] | (1 << 1);
            }else
            {
                sector[i][j] = sector[i][j] & ~ (1 << 1);
            }
            break;
        case 3:
            if(status==1)
            {
                sector[i][j] = sector[i][j] | (1 << 2);
            }else
            {
                sector[i][j] = sector[i][j] & ~ (1 << 2);
            }
            break;
        default:
            printf("Enter valid number.");
            break;
    }
    printf("Status Updated.");
}
void query(int sector[3][3])
{
    int i,j;
    printf("\n Enter row number: ");
    scanf("%d",&i);
    printf("\n Enter column number: ");
    scanf("%d",&j);
    printf("\n Status: ");

    if(sector[i][j]==0)
    {
        printf("\n Power is Off \n Overload is Off \n Maintenance is Off");
    }else if(sector[i][j]==1)
    {
         printf("\n Power is On \n Overload is Off \n Maintenance is Off");
    }else if(sector[i][j]==2)
    {
         printf("\n Power is Off \n Overload is On \n Maintenance is Off");
    }else if(sector[i][j]==3)
    {
        printf("\n Power is On \n Overload is On \n Maintenance is Off");
    }else if(sector[i][j]==4)
    {
        printf("\n Power is Off \n Overload is Off \n Maintenance is On");
    }else if(sector[i][j]==5)
    {
        printf("\n Power is On \n Overload is Off \n Maintenance is On");
    }else if(sector[i][j]==6)
    {
        printf("\n Power is Off \n Overload is On \n Maintenance is On");
    }else if(sector[i][j]==7)
    {
        printf("\n Power is On \n Overload is On \n Maintenance is On");
    }
}
void diagnostic(int sector[3][3])
{
    int i,j;
    int overload_count = 0, maintenance_count = 0;
    for (i = 0 ; i < 3 ; i++)
    {
        for (j = 0 ; j < 3 ; j++)
        {
            if ((sector[i][j] & 2) != 0)                 // 2 is 10 in bits
                {
                    overload_count++;                 
                }
            if((sector[i][j] & 4) != 0)                  // 4 is 100 in bits
            {
                    maintenance_count++;
            }
        }
    }
    printf("\n Total Overloaded sectors: %d",overload_count);
    printf("\n Total maintenance sectors: %d",maintenance_count);
}
    
int main()
{
    int sector[3][3]={0};
    int choice;
    

    do
    {
        printf("\n--------Menu--------\n");
        printf("1. Update Sector Status \n");
        printf("2. Query Sector Status \n");
        printf("3. Run System Diagnostic \n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch (choice)
        {
            case 1:
            update (sector);
            break;
            case 2:
            query (sector);
            break;
            case 3:
            diagnostic (sector);
            break;
            case 4:
            printf("\n You have successfully exited the program.");
            break;
            default:
            printf("Please enter a valid number.");
            break;
        }
    }while(choice != 4);
return 0;
}