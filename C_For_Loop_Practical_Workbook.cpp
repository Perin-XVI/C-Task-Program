#include<stdio.h>

int main()
{

/*01 / Daily sales total
Scenario: A shopkeeper enters sales for each working day.*/


/*	int days,n,i;
	float total=0;
	
	printf("Enter Your sells Day : ");
	scanf("%d",&days);
	
	if(days<1 || days>30)
	{
		printf("Invalid number of days");
	}
	else
	{
		printf("Enter Sell Price :");
		
		for(i=1;i<=days;i++)
		{
			scanf("%d",&n);
			total=total+n;
		}
	}
	printf("\nTotal: %.1f", total);		*/
	
	
	
	
	
/*02 / Even and odd parcel IDs
Scenario: A courier office separates parcel IDs by parity.*/	


/*	int n, i, id;
	int even = 0, odd = 0;
	
	printf("Enter Any number :- ");
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++)
	{
		scanf("%d", &id);
		if (id % 2 == 0)
		{
			even++;
		}
		else
		{
			odd++;
		}
	}
	printf("Even: %d\n", even);
	printf("Odd: %d", odd);		*/
	
	
	
	
	

/*03  Attendance eligibility
Scenario: A training centre records attendance for each session.*/	
	
	
	int n, i, attendance, present = 0;
	float percentage;
	
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++)
	{
		scanf("%d", &attendance);
		present = present + attendance;
	}
	
	percentage = (present * 100.0) / n;
	
	printf("Attendance: %.2f%%\n", percentage);
	
	if (percentage >= 75.0)
	{
		printf("Eligible");
	}
	else
	{
		printf("Not eligible");
	}
	
	
	
	
	return 0;
}
