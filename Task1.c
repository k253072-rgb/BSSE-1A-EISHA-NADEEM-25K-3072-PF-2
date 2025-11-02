#include<stdio.h>
#include<string.h>

int add_book(int isbns[], char titles[][50], float prices[], int quantities[], int book_count)
{
	int new_isbn,i;
	if(book_count>=100)
	{
	printf("\nThe Inventory is full");
	return book_count;
	}
	printf("\nEnter New ISBN: ");
	scanf("%d",&new_isbn);
	
	getchar();
	int found=0;
	for(i=0 ; i < book_count ; i++)
	{
		if(isbns[i]==new_isbn)
		{
			found=1;
			break;
		}
	}
	if(found==1)
	{
		printf("\n The ISBN already exists.");
		return book_count;
	}
	else
	{
		printf("\nEnter Book Title: ");
		isbns[book_count] = new_isbn;
		fgets(titles[book_count], sizeof(titles[book_count]), stdin);
		titles[book_count][strcspn(titles[book_count],"\n")]='\0';
		printf("\nEnter Price: ");
		scanf("%f",&prices[book_count]);
		getchar();
		printf("\nEnter Quantity: ");
		scanf("%d",&quantities[book_count]);
		printf("\nBook has been added in the Inventory.");
		book_count++;
		return book_count;
	}
}

void process_sale(int isbns[], int quantities[], int book_count)
{
	int new_isbn,sold,i;
	printf("\nEnter new ISBN: ");
	scanf("%d",&new_isbn);
	isbns[book_count] = new_isbn;
	int found=0;
	for(i=0 ; i < book_count ; i++)
	{
		if(isbns[i]==new_isbn)
		{
			found=1;
			printf("\nEnter number of copies sold: ");
			scanf("%d",&sold);
			if(sold > quantities[i])
			{
				printf("\nError: Limited stock, only %d books are left.",quantities[i]);
			}
			else
			{
				quantities[i] = quantities[i] - sold;
				printf("\nSale Processed.");
			}
			break;
		}
	}
	if(found==0)
	printf("Book not found.");
	
}

void lowstock_report(int isbns[], char titles[][50], float prices[], int quantities[], int book_count)
{
	
	if (book_count == 0)
	{
    printf("\nNo books available in the inventory.\n");
    return;
	}		

	int low_stock = 0, i;
printf("\n--------Low Stock Report--------\n");

	 for(i=0 ; i < book_count ; i++)
	 {
	 	if(quantities[i] < 5)
	 	{
	 		printf("\n ISBN: %d  Title: %s  Price: %.2f  Quantity: %d\n",isbns[i],titles[i],prices[i],quantities[i]);
	 		low_stock=1;
		 }
	 }
	 if(low_stock==0)
	 {
	 	printf("\n No low stocked book found.");
	 }
}

int main()
{
	int isbns[100];
	char titles[100][50];
	float prices[100];
	int quantities[100];
	int book_count = 0;
	int choice;
	do{	
	
	printf("\n\n------Menu------\n");
	printf("\n 1. Add a New Book");
	printf("\n 2. Process a Sale");
	printf("\n 3. Generate a Low Stock Report");
	printf("\n 4. Exit ");
	printf("\n\n Enter your choice: ");
	scanf("%d",&choice);
	
	switch(choice)
	{
	case 1:
		book_count = add_book(isbns, titles, prices, quantities, book_count);
		break;
	case 2:
		process_sale(isbns, quantities, book_count);
		break;
	case 3:
		lowstock_report(isbns, titles, prices, quantities, book_count);
		break;
	case 4:
		printf("\n You have successfully exited the program");
		break;
	default:
		printf("\n Please enter a valid number");
		break;
	}
	
	}while(choice!=4);
		
return 0;		
}
