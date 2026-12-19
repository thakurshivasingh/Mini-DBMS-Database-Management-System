#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<errno.h>

void showMenu(); // Menu display karne wala function
int readChoice();

int main()
{
    int choice;
    printf("\n");
    printf("========================================\n");
    printf("       MINI DARATABASE MANAGEMENT\n");

    printf("========================================\n");

     do
     {
        
        showMenu();

        choice = readChoice();
        switch (choice) // Choice ke According operation
        {
            case 1:
            printf("\nCreate Database Selected.\n");
            break;

            case 2:
            printf("\nList Database Selected.\n");
            break;

            case 3:
            printf("\nCreate Table Selected.\n");
            break;

            case 4:
            printf("\nView Table Selected.\n");
            break;

            case 5:
            printf("\nInsert Records Selected.\n");
            break;

            case 6:
            printf("\nView Records Selected.\n");
            break;

            case 7:
            printf("\nSearch Record Selected.\n");
            break;

            case 8:
            printf("\nUpdate Record Selected.\n");
            break;

            case 9:
            printf("\nDelete Record Selected.\n");
            break;

            case 10:
            printf("\nShort Records Selected.\n");
            break;

            case 0:
            printf("\nThank you for using mini DBMS!\n");
            break;

            default:
            printf("\nInvalid choice! Please try again. \n");

        }

    } while (choice != 0);
    return 0;
 }

 void showMenu() //Menu Display karne wala function
 {
    printf("\n------------- MAIN MENU-------------\n");

    printf("1. Create Database\n");
    printf("2. List Database\n");
    printf("3. Create Table\n");
    printf("4. View Tables\n");
    printf("5. Insert Record\n");
    printf("6. View Record\n");
    printf("7. Search Record\n");
    printf("8. Update Record\n");
    printf("9. Delete Record\n");
    printf("10 Short Records\n");
    printf("0. Exit\n");

    printf("-------------------------------------\n");
}
int readChoice()
{
    char input[50];
    char *end;
    long choice;

    printf("\nEnter your choice: ");

    if (fgets(input, sizeof(input), stdin) == NULL)
    {
        return 0;
    }

    errno = 0;
    choice = strtol(input, &end, 10);

    if (end == input || errno == ERANGE)
    {
        return 0;
    }

    while (*end == ' ' || *end == '\t')
    {
        end++;
    }
    if (*end != '\n' && *end != '\0')
    {
        return -1;
    }
    if (choice < 0 || choice > 10)
    {
        return -1;
    }
    return (int)choice;
}