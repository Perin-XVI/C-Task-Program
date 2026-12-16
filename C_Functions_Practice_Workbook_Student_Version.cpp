#include<stdio.h>


/*01. Welcome message
Create a void function named displayWelcome() that prints a welcome message for a programming lab. Call it from
main().*/


/*void display()
{
	printf("Welcome C Progrming !");
}		*/






/*02. Student details
Create a function displayStudentDetails() that prints a sample student name, course and batch on separate lines.
Call the function twice.*/


/*int student()
{
	int rol;
	char nm;
	
	printf("Enter Your Name : ");
	scanf("%s",&nm);
	printf("Enter Your Roll No : ");
	scanf("%d",&rol);
	
	return 0;
}		*/





/*03. Print a number
Write a function printNumber(int n) that displays the number received. Read n in main() and pass it to the function.*/


/*int number(int a,int b)
{
	printf("Your A Number Is : %d",a);
	printf("\nYour B Number Is : %d",b);
	
	return 0;
}		*/





/*04. Even or odd
Create void function checkEvenOdd(int n). It must display whether the supplied integer is even or odd.*/


/*int odev(int n)
{
	if(n %2 ==0)
	{
		printf("Your Int Number Is even ");
	}
	else
	{
		printf("Your Int Number Is Odd");
	}
	
	return 0;
}		*/





/*05. Positive, negative or zero
Write a function checkNumberType(int n) that displays whether the number is positive, negative or zero.*/


/*int pnz(int n)
{
	if(n>0)
	{
		printf("Your Number Is Positive");
	}
	else if(n==0)
	{
		printf("Your Number Is Zero");
	}
	else
	{
		printf("Your Number Is Negative");
	}
	
	return 0;
}		*/




/*06. Add two numbers
Create int addNumbers(int a, int b). Read two integers in main(), call the function and display the returned sum.*/


/*int addnum(int a,int b)
{
	
	printf("Your Add. Is : %d",a+b);
	
	return 0;
}		*/





/*07. Largest of two
Create int findLargest(int a, int b) that returns the larger value. Also handle equal values.*/

/*int largest(int a,int b)
{
	if(a>b)
	{
		printf("A Is Bigger then B");
	}
	else
	{
		printf("B Is Bigger Then A");
	}
	
	return 0;
}		*/





/*08. Largest of three
Create int findLargestOfThree(int a, int b, int c) that returns the largest of three numbers.*/


/*int LargestOfThree(int a,int b,int c)
{
	if(a>b)
	{
		if(a>c)
		{
			printf("A IS Big");
		}
		else
		{
			printf("C IS Big");
		}
	}
	else if(b>c)
	{
		printf("B IS Big");
	}
	else
	{
		printf("C Is Big");
	}
	
	return 0;
}	*/





/*09. Square and cube
Create two functions: int calculateSquare(int n) and int calculateCube(int n). Display both results for one input.*/


/*int square(int nm)
{
	printf("\nYou Number Square Is : %d",nm*nm);
	return 0;
}

int cube(int nm)
{
	printf("\tYou Number Cube Is : %d",nm*nm*nm);
	return 0;
}	*/





/*10. Celsius to Fahrenheit
Create float convertToFahrenheit(float celsius). Use the formula F = (C × 9 / 5) + 32.*/


/*float Fahrenheit(float c)
{
	float f;
	f=(c * 9 / 5) + 32;
	printf("Your Fahrenheit Is : %.2f",f);
	
	return 0;
}		*/





/*11. Shopping bill
Create float calculateBill(float price, int quantity). Return the total amount. In main(), read item price and quantity,
then print the bill total.*/








int main()
{
//	display();

//	student();

//	number(06,03);

//	odev(2);

//	pnz(0);

/*	int a,b;
	printf("Enter A :");
	scanf("%d",&a);
	printf("Enter B :");
	scanf("%d",&b);
	addnum(a,b);	*/

/*	int a,b;
	printf("Enter A :");
	scanf("%d",&a);
	printf("Enter B :");
	scanf("%d",&b);
	largest(a,b);	*/
	
/*	int a,b,c;
	printf("Enter A :");
	scanf("%d",&a);
	printf("Enter B :");
	scanf("%d",&b);
	printf("Enter C :");
	scanf("%d",&c);
	LargestOfThree(a,b,c);	*/
	
/*	int nm;
	printf("Enter Int Number :");
	scanf("%d",&nm);
	square(nm);
	cube(nm);	*/
	
/*	float c;
	printf("Enter Float Number :");
	scanf("%f",&c);
	Fahrenheit(c);	*/
	
	
	return 0;
}
