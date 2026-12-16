/*cart:2000=> free delivery
cartamt =1200;
coupon =10%;
primeuser =1;
gst=18% */

#include<stdio.h>

int main()
{
	
	float p1,p2,p3,cart=2000;
	float cartamount,coupon,primeuser,gst,subfinalbill,finalbill;
	char cp,prm;
	
	printf("Enter Product 1 Price : ");		//Product 1
	scanf("%f",&p1);
	printf("Enter Product 2 Price : ");		//Product 2
	scanf("%f",&p2);
	printf("Enter Product 3 Price : ");		//Product 3
	scanf("%f",&p3);
	printf("You Have Coupon Enter 'Y' Or 'N' : ");		//Coupon Conformation
	scanf(" %c",&cp);
	printf("You Have PrimeUser Enter 'Y' Or 'N' : ");		//Prime User Conformation
	scanf(" %c",&prm);
	
	cartamount=p1+p2+p3;		//total cart amount 
	
	subfinalbill=cartamount+(cartamount*18/100);		//gst add in cart amount
	
	if(finalbill<=2000)
	{
		if(cp=='y')
		{
			coupon=subfinalbill-(subfinalbill*10/100);		//Coupon Add
			printf("Your Final Bill Is : %.1f",coupon);
			if(prm=='y')
			{
				printf("\nFaster Delivery In One Day");
			}
			else if(coupon<=2000)
			{
				finalbill=cart-subfinalbill;
				printf("\nYou Can Add %.1f This Amount Of Item In Your cart To Get Free Delivery ",finalbill);
			}
		}
		else
		{
			finalbill=cart-subfinalbill;
			printf("\nYou Can Add %.1f This Amount Of Item In Your cart To Get Free Delivery ",finalbill);
		}
	}
	else
	{
		printf("You Get Free Delivery ");
		
	}





	return 0;
	
}
