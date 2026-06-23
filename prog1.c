#include<stdio.h>

void sum(int a,int b)
{
	printf("Sum of %d and %d is : %d\n",a,b,a+b);
}
void sub(int a,int b)
{
	printf("\nSubtraction of %d and %d is : %d\n",a,b,a-b);
}
void mul(int a,int b)
{
	printf("\nmultification of %d and %d is : %d\n",a,b,a*b);
}
void div(int a,int b)
{
	if (b == 0) 
	{
        printf("\nError: Division by zero is not allowed.\n");
    } 
	else 
	{
        printf("\nDivision of %d and %d is: %d\n", a, b, a / b);
    }
}
void mod(int a,int b)
{
	if (b == 0) 
	{
        printf("\nError: Modulus by zero is not allowed.\n");
    } 
	else 
	{
        printf("\nModulus of %d and %d is: %d\n", a, b, a % b);
    }
}

int main()
{
	int a,b;
	int choice;
	
	do{
		printf("\n1: Press 1 for +  : ");
		printf("\n2: Press 2 for - : ");
		printf("\n3: Press 3 for * : ");	
		printf("\n4: Press 4 for / : ");	
		printf("\n5: Press 5 for %% : ");
		printf("\n0: for exit.. :\n ");
		printf("\nEnter your choice :");
		scanf("%d",&choice);
		
		if (choice != 0) 
		{
            printf("Enter First Number: ");
            scanf("%d", &a);
            printf("Enter Second Number: ");
            scanf("%d", &b);
        }
		
		switch(choice)
		{
			case 1:
				sum(a,b);
				break;
			case 2:
				sub(a,b);
				break;
			case 3:
				mul(a,b);
				break;
			case 4:
				div(a,b);
				break;
			case 5:
				mod(a,b);
				break;
			case 0:
				printf("\nExit the menu");
				break;
			default:
				printf("\nwrong choice");
				
		}
			
	}while(choice != 0);
	
	return 0;
}
