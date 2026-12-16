
#include <stdio.h>
#include <string.h>

#define MAX 10

struct Car
{
    char number[20];
    char owner[50];
    int hours;
    int slot;
    int occupied;
};

struct Car parking[MAX];

int totalEarnings = 0;
int totalCars = 0;

// Function 1: Initialize Parking
void initializeParking()
{
    int i;

    for(i = 0; i < MAX; i++)
    {
        parking[i].occupied = 0;
    }
}

// Function 2: Display Parking Slots
void displaySlots()
{
    int i;

    printf("\n===== PARKING SLOT STATUS =====\n");

    for(i = 0; i < MAX; i++)
    {
        if(parking[i].occupied == 1)
        {
            printf("Slot %d : Occupied\n", i + 1);
        }
        else
        {
            printf("Slot %d : Available\n", i + 1);
        }
    }
}

// Function 3: Park a Car
void parkCar()
{
    int i;

    for(i = 0; i < MAX; i++)
    {
        if(parking[i].occupied == 0)
        {
            printf("\nEnter Car Number: ");
            scanf("%19s", parking[i].number);

            printf("Enter Owner Name: ");
            scanf(" %49[^\n]", parking[i].owner);

            printf("Enter Parking Hours: ");
            scanf("%d", &parking[i].hours);

            if(parking[i].hours <= 0)
            {
                printf("\nInvalid parking hours!\n");
                return;
            }

            parking[i].slot = i + 1;
            parking[i].occupied = 1;

            totalCars++;

            printf("\nCar Parked Successfully!\n");
            printf("Your Parking Slot: %d\n", i + 1);

            return;
        }
    }

    printf("\nSorry! Parking Is Full.\n");
}

// Function 4: View Parked Cars
void viewCars()
{
    int i;

    printf("\n===== PARKED CAR DETAILS =====\n");

    for(i = 0; i < MAX; i++)
    {
        if(parking[i].occupied == 1)
        {
            printf("\nSlot Number: %d\n", parking[i].slot);
            printf("Car Number: %s\n", parking[i].number);
            printf("Owner Name: %s\n", parking[i].owner);
            printf("Parking Hours: %d\n", parking[i].hours);
        }
    }
}

// Function 5: Search Car
void searchCar()
{
    char searchNumber[20];
    int i, found = 0;

    printf("\nEnter Car Number To Search: ");
    scanf("%19s", searchNumber);

    for(i = 0; i < MAX; i++)
    {
        if(parking[i].occupied == 1 &&
           strcmp(parking[i].number, searchNumber) == 0)
        {
            printf("\nCar Found!\n");
            printf("Car Number: %s\n", parking[i].number);
            printf("Owner: %s\n", parking[i].owner);
            printf("Slot: %d\n", parking[i].slot);
            printf("Hours: %d\n", parking[i].hours);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nCar Not Found!\n");
    }
}

// Function 6: Remove Car and Calculate Bill
void removeCar()
{
    char carNumber[20];
    int i, bill, found = 0;

    printf("\nEnter Car Number: ");
    scanf("%19s", carNumber);

    for(i = 0; i < MAX; i++)
    {
        if(parking[i].occupied == 1 &&
           strcmp(parking[i].number, carNumber) == 0)
        {
            bill = parking[i].hours * 20;

            printf("\n===== PARKING BILL =====\n");
            printf("Car Number: %s\n", parking[i].number);
            printf("Owner Name: %s\n", parking[i].owner);
            printf("Parking Hours: %d\n", parking[i].hours);
            printf("Rate Per Hour: Rs.20\n");
            printf("Total Bill: Rs.%d\n", bill);

            totalEarnings += bill;
            totalCars--;

            parking[i].occupied = 0;

            found = 1;

            printf("\nCar Removed Successfully!\n");

            break;
        }
    }

    if(found == 0)
    {
        printf("\nCar Not Found!\n");
    }
}

// Function 7: Available Slots
void availableSlots()
{
    int i, available = 0;

    for(i = 0; i < MAX; i++)
    {
        if(parking[i].occupied == 0)
        {
            available++;
        }
    }

    printf("\nTotal Parking Slots: %d\n", MAX);
    printf("Occupied Slots: %d\n", MAX - available);
    printf("Available Slots: %d\n", available);
}

// Function 8: Earnings Report
void earningsReport()
{
    printf("\n===== PARKING REPORT =====\n");

    printf("Currently Parked Cars: %d\n", totalCars);
    printf("Total Earnings: Rs.%d\n", totalEarnings);
}

// Main Function
int main()
{
    int choice;

    initializeParking();

    do
    {
        printf("\n\n================================");
        printf("\n     CAR PARKING SYSTEM");
        printf("\n================================");

        printf("\n1. Park Car");
        printf("\n2. Remove Car");
        printf("\n3. View Parked Cars");
        printf("\n4. Search Car");
        printf("\n5. Display Parking Slots");
        printf("\n6. Available Slots");
        printf("\n7. Earnings Report");
        printf("\n8. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                parkCar();
                break;

            case 2:
                removeCar();
                break;

            case 3:
                viewCars();
                break;

            case 4:
                searchCar();
                break;

            case 5:
                displaySlots();
                break;

            case 6:
                availableSlots();
                break;

            case 7:
                earningsReport();
                break;

            case 8:
                printf("\nThank You For Using Car Parking System!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while(choice != 8);

    return 0;
}

