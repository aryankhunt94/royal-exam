#include<stdio.h>
#include<conio.h>
void main()
{
	int id=1234,id1,total=0,choice,pchoice,true=1,discount=0;
	clrscr();
	printf("enter the id:");
	scanf("%d",&id1);
	while(true){
	if(id1 == id)
	{
		printf("\nthe id you have entered is valid!");
		printf("\nnow enter the items you have to buy");
		printf("\n1) household products");
		printf("\n2) makeup products");
		printf("\n3) repairing products");
		printf("\n4) maintenance products");
		printf("\n5) exit");
		scanf("%d",&choice);
			if(choice>=1 && choice<=5)
			{
				switch(choice)
				{
					case 1:printf("\n-----------house hold products-----------");
					       printf("\n1)item1 ~prize = 120rs");
					       total += 120;
					       printf("\n2)item2 ~prize = 100rs");
					       total += 100;
					       printf("\n3)item3 ~prize = 150rs");
					       total += 150;
					       break;
					case 2:printf("\n-----------makeup products-----------");
					       printf("\n1)item1 ~prize = 40rs");
					       total += 40;
					       printf("\n2)item2 ~prize = 50rs");
					       total += 50;
					       printf("\n3)item3 ~prize = 70rs");
					       total += 70;
					       break;
					case 3:printf("\n-----------reparing products-----------");
					       printf("\n1)item1 ~prize = 300rs");
					       total += 300;
					       printf("\n2)item2 ~prize = 400rs");
					       total += 400;
					       printf("\n3)item3 ~prize = 100rs");
					       total += 100;
					       break;
					case 4:printf("\n-----------maintenance products-----------");
					       printf("\n1)item1 ~prize = 450rs");
					       total += 450;
					       printf("\n2)item2 ~prize = 650rs");
					       total += 650;
					       printf("\n3)item3 ~prize = 770rs");
					       total += 770;
					       break;
					case 5:exit(0);
					       break;
					default:printf("you havbe entered wrong choice!!");
					scanf("%d",&pchoice);
					getch();
					exit(0);
				}//end of switch
			}else
			{
				printf("you have entered a worng number!!");
				getch();
				exit(0);
			}//end of else

	}//end of if
	else
	{
		printf("you have entered an invalid id!");
		getch();
		exit(0);
	}
	}//end of while
	printf("total=%d",total);
	if(total>=1000)
	{
		printf("the discount you will get will be 10%");
		discount = (total*100)/10;
	}
	printf("the final price you have to pay will be = %d",discount);

	getch();
}





















