#include <stdio.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

struct salaryDetail{
    int basic;
    int HRA;
    int DA;
};
struct addressDetail{
    int houseNo;
    char city[20];
    char state[20];
    int pincode;
};
struct employeeDetail{
    long long int employeeId;
    char empName[50];
    struct addressDetail ad;
    struct salaryDetail sd;
};
void printdetails(struct employeeDetail emp, int index){
    int width = 50;
    int spaces = (157 - 23) / 2;
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c", 218);
    for (int j = 0; j < width; j++)
        printf("%c", 196);
    printf("%c\n", 191);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%*s\033[4mDetails of Employee %d\033[0m%*s%c\n", 179, 15, "", index, 14, "", 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%-*s%c\n", 179, width, "", 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%-50s%c\n", 179, "Employee:-", 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tName : %-38s %c\n", 179, emp.empName, 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tID : %-40lld %c\n", 179, emp.employeeId, 179);

    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%-*s%c\n", 179, width, "", 179);

    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%-50s%c\n", 179, "Employee Salary:-", 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tBasic/month : %-31d %c\n", 179, emp.sd.basic, 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tHRA/month : %-33d %c\n", 179, emp.sd.HRA, 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tDA/month : %-34d %c\n", 179, emp.sd.DA, 179);

    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%-*s%c\n", 179, width, "", 179);

    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c%-50s%c\n", 179, "Employee Address:-", 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tHouse No. : %-33d %c\n", 179, emp.ad.houseNo, 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tCity : %-38s %c\n", 179, emp.ad.city, 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tState : %-37s %c\n", 179, emp.ad.state, 179);
    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c\tPincode : %-35d %c\n", 179, emp.ad.pincode, 179);

    for (int j = 0; j < spaces; j++)
        printf(" ");
    printf("%c", 192);
    for (int j = 0; j < width; j++)
        printf("%c", 196);
    printf("%c\n", 217);
}

int main()
{
#ifdef _WIN32
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    if(hOut != INVALID_HANDLE_VALUE){
        if(GetConsoleMode(hOut, &dwMode)){
            SetConsoleMode(hOut, dwMode | 0x0004);
        }
    }
    SetConsoleOutputCP(437);
#endif

    int n;
    int width = 50;
    int spaces = (157 - 23) / 2;
    int right_col = spaces + width + 2;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct employeeDetail ed[n];

    for (int i = 0; i < n; i++)
    {
        printf("\n");

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c", 218);
        for (int j = 0; j < width; j++)
        {
            printf("%c", 196);
        }
        printf("%c\n", 191);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c \033[4mEnter details of employee %d\033[0m:\033[%dG%c\n", 179, i + 1,right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c\033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c Employee Id: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c Employee Name: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c\033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c Employee's Address:-\033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   House Number: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   City: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   State: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   Pincode: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c\033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c Employee's Salary:-\033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   Basic/month: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   HRA/month: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c   DA/month: \033[%dG%c\n", 179, right_col, 179);

        for (int j = 0; j < spaces; j++)
        {
            printf(" ");
        }
        printf("%c", 192);
        for (int j = 0; j < width; j++)
        {
            printf("%c", 196);
        }
        printf("%c\n", 217);

        printf("\033[14A");

        printf("\033[%dG", spaces + 16);
        scanf("%lld", &ed[i].employeeId);

        printf("\033[%dG", spaces + 18);
        scanf(" %[^\n]", ed[i].empName);

        printf("\033[2B");

        printf("\033[%dG", spaces + 19);
        scanf("%d", &ed[i].ad.houseNo);

        printf("\033[%dG", spaces + 11);
        scanf(" %[^\n]", ed[i].ad.city);

        printf("\033[%dG", spaces + 12);
        scanf(" %[^\n]", ed[i].ad.state);

        printf("\033[%dG", spaces + 14);
        scanf("%d", &ed[i].ad.pincode);

        printf("\033[2B");

        printf("\033[%dG", spaces + 18);
        scanf("%d", &ed[i].sd.basic);

        printf("\033[%dG", spaces + 16);
        scanf("%d", &ed[i].sd.HRA);

        printf("\033[%dG", spaces + 15);
        scanf("%d", &ed[i].sd.DA);

        printf("\033[1B");
    }

    char choice;
    int isFirstPrompt = 1;
    while (1)
    {
        do
        {
            if (isFirstPrompt)
            {
                printf("\nDo you want details of any employee? (y/n): ");
            }
            else
            {
                printf("\nDo you want details of any other employee as well? (y/n): ");
            }

            scanf(" %c", &choice);

            if (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N')
            {
                printf("Invalid input. Please enter 'y' or 'n'.\n");
            }

        } while (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N');

        if (choice == 'n' || choice == 'N')
        {
            break;
        }

        isFirstPrompt = 0;
        while (1)
        {
            int Index;
            printf("Enter the employee number (1 to %d): ", n);
            scanf("%d", &Index);

            if (Index >= 1 && Index <= n)
            {
                printdetails(ed[Index - 1], Index);
                break;
            }
            else
            {
                printf("Invalid employee number. Please try again.\n");
            }
        }
    }
    printf("\nHave a nice day.\n");
    return 0;
}