#include<stdio.h>
void customer_info (char name[30], char cnic[20])
{
	printf("\n Enter customer name: ");
	scanf(" %[^\n]", name);
	printf("\n Enter CNIC Number: ");
	scanf("%s", cnic);
	
}
void display_inventory (int product_code[], int quantity[], int price[])
{
	int i;
	printf("\nProduct Code\t Quantity in Stock\t Price per Product");
	for(i = 0; i < 4 ; i++)
	{
		printf("\n %4d \t\t\t %3d \t\t\t %3d",product_code[i],quantity[i],price[i]);
	}
}
void update_inventory (int product_code[], int quantity[], int cart_pro_code[], int cart_quantity[])
{
	int i,j;
	for(i = 0 ; i < 4 ; i++)
	{
			for(j = 0 ; j < 4 ; j++)
            {
			if (cart_pro_code[j] !=0 ) 
            {
				if(product_code[i] == cart_pro_code[j])
				{
					quantity[i]-= cart_quantity[j];
				}
			}
		}
	}
	printf("\nInventory Updated.");
}
void add_items_in_cart (int product_code[], int quantity[], int cart_pro_code[], int cart_quantity[])
{
	int i,code,qty;
		do
		{
		printf("\n Enter Product code of item to add in cart (Press 0 to end): ");
		scanf("%d",&code);
		
		if (code==0)
		break;
		
		for( i = 0 ; i < 4 ; i++)
		{
			if(product_code[i] == code)
			{
			printf("\nEnter quantity: ");
			scanf("%d",&qty);
			if(qty < quantity[i])
			{
				cart_pro_code[i] = code;
				cart_quantity[i] = qty;
				printf("\nItems added in the cart.");
			}else
			{
				printf("\nInsufficient Stock.");
			}
			break;
			}
		}
		} while(code!=0);
}
float display_total_bill (float total_bill, int product_code[], int price[], int cart_pro_code[], int cart_quantity[])
{
	int i,j;
	char promo_code;
    total_bill = 0;
	for( i = 0 ; i < 4 ; i++)
	{
		for(j = 0 ; j < 4 ; j++)
		{
			if(product_code[j] == cart_pro_code[i])
			{
				total_bill 	= total_bill + (cart_quantity[i]*price[j]);
			}
		}
	}
	printf("\nWe are offering a promo code of Eid2025. \nDo you have a voucher (Enter Y for yes, N for no): ");
	scanf(" %c", &promo_code);
	if(promo_code=='y' || promo_code=='Y')
	{
        printf("\nTotal Bill: %.2f",(total_bill*0.75));
	}
    else if(promo_code=='n' || promo_code=='N')
    {
         printf("\nTotal Bill: %.2f",total_bill);
    }
	return total_bill;
}
void show_invoice (float total_bill, float discount, float final_bill, char name[30], char cnic[20])
{
	char promo_code;
	printf("\nWe are offering a promo code of Eid2025.");
	printf("\nDo you have a voucher (Enter Y for yes, N for no): ");
	scanf(" %c", &promo_code);
	if(promo_code=='y' || promo_code=='Y')
	{
		discount = total_bill*0.25;
		 final_bill = total_bill - discount;
	}else
	{
		final_bill = total_bill;
	}

	printf("\n\n------Invoice------\n");
	printf("\nCustomer Name: %s", name);
	printf("\nCNIC Number: %s",cnic);
	printf("\nTotal Bill: %.2f",total_bill);
	printf("\nDiscounted Bill: %.2f",final_bill);
}

int main()
{
	int product_code[4] = {1, 2, 3, 4};
	int quantity[4] = {50, 10, 20, 8};
	int price[4] = {100, 200, 300, 150};
	int cart_pro_code[4]={0};
	int cart_quantity[4]={0};
	float total_bill = 0;
	float final_bill = 0;
	float discount = 0;
	char name[30];
	char cnic[20];
	int choice;
	
	do
	{
	printf("\n--------Menu--------\n");
	printf("1. Customer Information \n");
	printf("2. List of stock in the Inventory \n");
	printf("3. Update Inventory \n");
	printf("4. Add items to Cart \n");
	printf("5. Dispaly Total Bill \n");
	printf("6. Show invoice \n");
	printf("7. Exit the system \n");
    printf("Enter choice: ");
	scanf("%d",&choice);
	
	switch (choice)
		{
		case 1:
			customer_info(name, cnic);
			break;
		case 2:
			display_inventory(product_code, quantity, price);
			break;
		case 3:
			update_inventory(product_code, quantity, cart_pro_code, cart_quantity);
			break;
		case 4:
			add_items_in_cart(product_code, quantity, cart_pro_code, cart_quantity);
			break;
		case 5:
			total_bill = display_total_bill(total_bill, product_code, price, cart_pro_code, cart_quantity);
			break;
		case 6:
			show_invoice(total_bill, discount, final_bill, name, cnic);
			break;
		case 7:
			printf("\n You have successfully exited the program.");
			break;
		default:
			printf("Please enter a Valid Number.");
			break;
		}
			
	} while (choice!=7);
	return 0;
}