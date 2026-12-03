#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char name[2][20];
int user_seat, number, choice, age;
float final_fare;
int train_no[4] = {12901, 22953, 19034, 12932};
char train_name[4][50] = {"Gujarat Express", "Mumbai Express", "Gujarat Mail", "Karnavati Express"};
char from[4][5] = {"ADI", "ADI", "AHM", "ADI"};
char to[4][5] = {"MMCT", "BVI", "ST", "MMCT"};
int fare[4] = {205, 295, 175, 250};
char seat[11];
int ticket_number;

void print()
{
    printf("\n====================================\n");
    printf("     SMART RAILWAY RESERVATION\n");
    printf("====================================\n\n");
    printf("1. View Train Details\n");
    printf("2. Search Train\n");
    printf("3. Check Seat Availability\n");
    printf("4. Calculate Fare\n");
    printf("5. Cancel Ticket\n");
    printf("6. Exit\n");
}
void first()
{

    printf("============================================================\n");
    printf("                 SMART RAILWAY SYSTEM\n");
    printf("============================================================\n\n");

    printf("%-12s %-22s %-10s %-10s\n", "Train No.", "Train Name", "From", "To");

    for (int i = 0; i < 4; i++)
    {
        printf("%-12d %-22s %-10s %-10s\n", train_no[i], train_name[i], from[i], to[i]);
    }
}
void second()

{
    char initial_station[5], final_station[5];
    int option, user_train_number;

    printf("Search train: \n");

    printf("\nEnter your initial station: ");
    scanf("%s", initial_station);

    printf("Enter your final station: ");
    scanf("%s", final_station);
    printf("\n");

    int temp = 0;
    for (int i = 0; i < 4; i++)
    {
        int found = 0;
        for (int j = 0; j < 5; j++)
        {
            if (initial_station[i] == from[i][j] && final_station[i] == to[i][j])
            {
                found = 1;
            }
        }
        if (found)
        {
            printf("%s (%d)\n", train_name[i], train_no[i]);
            temp = 1;
        }
    }
    if (temp == 0)
    {
        printf("No trains found for your route\n");
    }
}
void third()
{
    int should_break = 0;
    while (1)
    {
        printf("\nEnter train number: ");
        scanf("%d", &number);
        printf("\n");
        for (int i = 0; i < 4; i++)
        {
            if (number == train_no[i])
            {
                should_break = 1;
                break;
            }
        }
        if (should_break == 0)
        {
            printf("Enter correct train number\n");
        }
        if (should_break)
        {
            break;
        }
    }

    int aaa;
    for (int i = 0; i < 10; i++)
    {
        aaa = (rand() % 2);

        if (aaa)
        {
            seat[i] = 'X';
        }
        else
        {
            seat[i] = 'O';
        }
    }

    for (int i = 0; i < 4; i++)
    {
        if (number == train_no[i])
        {
            printf("      TRAIN - %s\n\n", train_name[i]);
            break;
        }
    }

    printf("     -------------------------\n");
    printf("      1    2    3    4    5 \n");
    printf("     -------------------------\n      ");

    for (int i = 0; i < 5; i++)
    {
        printf("[%c]  ", seat[i]);
    }

    printf("\n\n      6    7    8    9   10 \n");
    printf("     -------------------------\n      ");

    for (int i = 5; i < 10; i++)
    {
        printf("[%c]  ", seat[i]);
    }

    printf("\n\nEnter Seat Number : ");
    scanf("%d", &user_seat);

    if ('O' == seat[user_seat - 1])
    {
        printf("Seat available :)\n");
        printf("Press 4 for payment window\n");
    }

    else
    {
        printf("Seat is not vacant :(\n");
    }
}
void fourth()
{
    int i;
    for (i = 0; i < 4; i++)
    {
        if (number == train_no[i])
        {
            final_fare = fare[i];
            break;
        }
    }

    final_fare += final_fare * 0.18;

    srand(time(0));

    ticket_number = rand() % 90000 + 10000;

    printf("-----Booking Details-----\n\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Train Name: %s\n", train_name[i]);
    printf("Train Number: %d\n", number);
    printf("Ticket Number: %d\n", ticket_number);
    printf("Seat Number: %d\n", user_seat);
    printf("From: %s\n", from[i]);
    printf("To: %s\n\n", to[i]);
    printf("Total Fare: %f\n", final_fare);
}
void fifth()
{
    int ticket_number2;
    char sure;
    printf("Enter Ticket number: ");
    scanf("%d", &ticket_number2);
    for (int i = 0; i < 5; i++)
    {
        if (ticket_number == ticket_number2)
        {
            printf("Only 55%% of the ticket fare will be returned\n");
            printf("Are you sure!\n");
            printf("Enter Y/N for cancellation : ");
            scanf(" %c", &sure);

            if (sure == 'y' || sure == 'Y')
            {
                printf("\nTicket cancelled successfully\n");
                break;
            }
            else
            {
                printf("\nYour ticket is not cancelled\n");
                break;
            }
        }
        else
        {
            printf("Enter correct ticket number\n");
        }
    }
}

int main()
{

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);

    while (choice != 6)
    {
        print();
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        printf("\n");

        switch (choice)
        {
        case 1:
            first();
            break;

        case 2:
            second();
            break;

        case 3:
            third();
            break;

        case 4:
            fourth();
            break;

        case 5:
            fifth();
            break;

        case 6:
            return 0;

        default:
            printf("\nInvalid choice! Please enter a number between 1 and 6.\n");
        }
    }

    return 0;
}