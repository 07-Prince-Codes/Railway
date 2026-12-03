#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct train
{
    int train_no;
    char name[51];
    char from[6];
    char to[6];
    int fare;
    char seat[11];
};

struct train t[4] = {
    {12901, "Gujarat Express", "ADI", "MMCT", 205, ""},
    {22953, "Mumbai Express", "ADI", "BVI", 295, ""},
    {19034, "Gujarat Mail", "AHM", "ST", 175, ""},
    {12932, "Karnavati Express", "ADI", "MMCT", 250, ""}
};

char name[2][20];
int user_seat, number, choice, age;
float final_fare;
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
        printf("%-12d %-22s %-10s %-10s\n", t[i].train_no, t[i].name, t[i].from, t[i].to);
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
            if (initial_station[i] == t[i].from[j] && final_station[i] == t[i].to[j])
            {
                found = 1;
            }
        }
        if (found)
        {
            printf("%s (%d)\n", t[i].name, t[i].train_no);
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
    int train_index = 0;
    while (1)
    {
        printf("\nEnter train number: ");
        scanf("%d", &number);
        printf("\n");
        for (int i = 0; i < 4; i++)
        {
            if (number == t[i].train_no)
            {
                should_break = 1;
                train_index = i;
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
            t[train_index].seat[i] = 'X';
        }
        else
        {
            t[train_index].seat[i] = 'O';
        }
    }

    for (int i = 0; i < 4; i++)
    {
        if (number == t[i].train_no)
        {
            printf("      TRAIN - %s\n\n", t[i].name);
            break;
        }
    }

    printf("     -------------------------\n");
    printf("      1    2    3    4    5 \n");
    printf("     -------------------------\n      ");

    for (int i = 0; i < 5; i++)
    {
        printf("[%c]  ", t[train_index].seat[i]);
    }

    printf("\n\n      6    7    8    9   10 \n");
    printf("     -------------------------\n      ");

    for (int i = 5; i < 10; i++)
    {
        printf("[%c]  ", t[train_index].seat[i]);
    }

    printf("\n\nEnter Seat Number : ");
    scanf("%d", &user_seat);

    if ('O' == t[train_index].seat[user_seat - 1])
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
        if (number == t[i].train_no)
        {
            final_fare = t[i].fare;
            break;
        }
    }

    final_fare += final_fare * 0.18;

    srand(time(0));

    ticket_number = rand() % 90000 + 10000;

    printf("-----Booking Details-----\n\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Train Name: %s\n", t[i].name);
    printf("Train Number: %d\n", number);
    printf("Ticket Number: %d\n", ticket_number);
    printf("Seat Number: %d\n", user_seat);
    printf("From: %s\n", t[i].from);
    printf("To: %s\n\n", t[i].to);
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