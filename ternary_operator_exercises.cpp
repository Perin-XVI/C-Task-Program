#include<stdio.h>
int main(){
	
/*1. Voting Eligibility
An election booth system asks for a person's age. If the age is 18 or above, print "Eligible to
vote", otherwise print "Not eligible".*/


/*	int ag;

	printf("\t====Eligible to vote====\n\n");

	printf("enter Your Age :-");
	scanf("%d",&ag);
	
	(ag>=18) ? printf("Eligible to vote") : printf("Not vote");		*/
	
	



/*2. Electricity Bill Discount
A shop gives a discount on a bill. If the bill amount is more than 1000, the customer gets a 10%
discount. Otherwise, no discount. Print the final amount to pay.*/	


/*	float bill;
	
	printf("Enter bill amount: ");
	scanf("%f",&bill);
	
	(bill>1000) ? printf("Final amount : %.3f",bill-(bill*10/100)) : printf("Final amount : %.3f",bill) ;		*/
	
	
	
	

/*3. ATM Withdrawal
Take the account balance and the amount the user wants to withdraw. If the balance is enough,
print the remaining balance. Otherwise print "Insufficient balance".*/


/*	float bal=1000,wtd;
	
	printf("Balance: %.3f , ",bal);
	printf("Withdraw: ");
	scanf("%f",&wtd);
	
	(wtd<bal) ? printf("Final amount: %.3f",(bal-wtd)) :printf("Insufficient balance.") ;		*/
	
	
	
	
	
/*4. Exam Result
A student's marks are entered (out of 100). If the marks are 35 or more, print "Pass", otherwise
"Fail".*/	


/*	float mk;
	
	printf("Enter marks (out of 100) : ");
	scanf("%f",&mk);
	
	(mk>=35) ? printf("Pass") : printf("Fail") ;		*/
	
	
	
	
	
/*5. Cheaper Price
A shopper compares the prices of the same product on two websites. Take both prices and print
the cheaper price.		*/	


/*	float site1,site2;
	
	printf("Price on Site A: ");
	scanf("%f",&site1);
	printf("Price on Site B: ");
	scanf("%f",&site2);
	
	(site1<site2) ? printf("Cheaper price: %f",site1) : printf("Cheaper price: %f",site2) ;		*/
	
	
	
	
	
/*6. Grade Calculator
A school portal shows a grade from marks (out of 100). 75 or above: "A", 60 to 74: "B", 40 to 59:
"C", below 40: "Fail". Use a nested ternary.*/


/*	float mark;
	
	printf("Enter marks: ");
	scanf("%f",&mark);
	
	(mark>=75) ? printf("A") : (mark>=60) ? printf("B") : (mark>=40) ? printf("C") : printf("Fail") ;	*/
		
		
		
		
		
/*7. Leap Year Checker
A calendar app must tell if a year is a leap year. A year is a leap year if it is divisible by 400, or
divisible by 4 but not by 100. Print "Leap year" or "Not a leap year".*/


/*	int lp;
	
	printf("Enter Any year : ");
	scanf("%d",&lp);
	
	(lp%4==0) ? printf("%d Is Leap year",lp) : printf("%d Not a leap year",lp);		*/
	
	
	
	
	
/*8. Fastest Delivery
A food app gets delivery times (in minutes) from three riders. Print the shortest time using ternary
operators only (no if-else).*/	


/*	float riderA,riderB,riderC;
	
	printf("Enter RiderA Time :" );
	scanf("%f",&riderA);
	printf("Enter RiderB Time :" );
	scanf("%f",&riderB);
	printf("Enter RiderC Time :" );
	scanf("%f",&riderC);
	
	(riderA<riderB && riderA<riderC) ? printf("Fastest delivery By RiderA In : %.2fMin.",riderA) :
	(riderB<riderC)? printf("Fastest delivery By RiderB In : %.2fMin.",riderB) :
	printf("Fastest delivery By RiderC In : %.2fMin.",riderC) ;		*/
	
	
	
	
	
	
/*9. Movie Ticket Price
A cinema charges by age. Below 5: free (0). 5 to 12: Rs. 100. 60 or above: Rs. 150. Everyone
else: Rs. 250. Print the ticket price.*/			


/*	int age;
	
	printf("Enter Your Age :");
	scanf("%d",&age);
	
	(age<5)? printf("Free") : (age<12)? printf("Ticket price: Rs. 100") : (age<60)? printf("Ticket price: Rs. 150") : printf("Ticket price: Rs. 250") ;		*/
	
	
	
	
	
/*10. Loan Eligibility
A bank approves a loan only if the applicant's age is between 21 and 60 (both included) AND
monthly salary is at least 25000. Print "Loan approved" or "Loan rejected". Combine conditions
with &&.*/	


/*	int age;
	float sall;
	
	printf("Enter Your Age : ");
	scanf("%d",&age);
	printf("Enter Your salary : ");
	scanf("%f",&sall);
	
	(age>=21 && age<=60)? (sall>=25000)? printf("Loan approved") : printf("Loan rejected !! SORRY !! ") : printf("Loan rejected !! SORRY !! ") ;	*/




	return 0;	
}
