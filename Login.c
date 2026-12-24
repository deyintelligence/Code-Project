#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char username[50] = "admin";
char password[50] = "12345";

void registration()
{
    printf("\n==================================\n");
    printf("        USER REGISTRATION\n");
    printf("==================================\n");

    printf("Enter New Username: ");
    scanf("%49s", username);

    printf("Enter New Password: ");
    scanf("%49s", password);

    printf("\nRegistration Successful!\n");
}

void login()
{
    char user[50], pass[50];
    int attempts = 0;

    while (attempts < 3)
    {
        printf("\n==================================\n");
        printf("           LOGIN SCREEN\n");
        printf("==================================\n");

        printf("Enter Username: ");
        scanf("%49s", user);

        printf("Enter Password: ");
        scanf("%49s", pass);

        if (strcmp(user, username) == 0 &&
            strcmp(pass, password) == 0)
        {
            printf("\n==================================\n");
            printf("        LOGIN SUCCESSFUL\n");
            printf("==================================\n");
            printf("Welcome, %s!\n", user);
            return;
        }
        else
        {
            attempts++;

            printf("\nInvalid Username or Password!\n");
            printf("Attempts Remaining: %d\n", 3 - attempts);
        }
    }

    printf("\nToo Many Failed Attempts!\n");
    printf("Access Denied!\n");
}

void forgotPassword()
{
    char user[50];

    printf("\n==================================\n");
    printf("         FORGOT PASSWORD\n");
    printf("==================================\n");

    printf("Enter Registered Username: ");
    scanf("%49s", user);

    if (strcmp(user, username) == 0)
    {
        printf("\nYour Password is: %s\n", password);
    }
    else
    {
        printf("\nUsername Not Found!\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n==================================\n");
        printf("       LOGIN SYSTEM PROJECT\n");
        printf("==================================\n");

        printf("1. Register\n");
        printf("2. Login\n");
        printf("3. Forgot Password\n");
        printf("4. Exit\n");

        printf("==================================\n");
        printf("Enter Your Choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid Input!\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                registration();
                break;

            case 2:
                login();
                break;

            case 3:
                forgotPassword();
                break;

            case 4:
                printf("\nThank You for Using Login System!\n");
                exit(0);

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }
    }

    return 0;
}