#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float basicSalary;
    float hra;
    float da;
    float deduction;
    float netSalary;
};

int main()
{
    struct Employee emp[100];

    int count = 0;
    int choice;

    while (1)
    {
        printf("\n===== EMPLOYEE PAYROLL SYSTEM =====\n");
        printf("1. Add Employee\n");
        printf("2. Display Employees\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count >= 100)
            {
                printf("Employee list is full!\n");
                continue;
            }

            printf("\nEnter Employee ID: ");
            scanf("%d", &emp[count].id);

            printf("Enter Employee Name: ");
            scanf(" %49[^\n]", emp[count].name);

            printf("Enter Basic Salary: ");
            scanf("%f", &emp[count].basicSalary);

            if (emp[count].basicSalary < 0)
            {
                printf("Invalid salary!\n");
                continue;
            }

            emp[count].hra = emp[count].basicSalary * 0.20;
            emp[count].da = emp[count].basicSalary * 0.10;
            emp[count].deduction = emp[count].basicSalary * 0.05;

            emp[count].netSalary =
                emp[count].basicSalary +
                emp[count].hra +
                emp[count].da -
                emp[count].deduction;

            count++;

            printf("Employee added successfully!\n");
        }

        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("No employee records available!\n");
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    printf("\n===== EMPLOYEE PAYSLIP =====\n");

                    printf("Employee ID: %d\n", emp[i].id);
                    printf("Employee Name: %s\n", emp[i].name);

                    printf("Basic Salary: Rs. %.2f\n",
                           emp[i].basicSalary);

                    printf("HRA: Rs. %.2f\n", emp[i].hra);

                    printf("DA: Rs. %.2f\n", emp[i].da);

                    printf("Deduction: Rs. %.2f\n",
                           emp[i].deduction);

                    printf("-----------------------------\n");

                    printf("Net Salary: Rs. %.2f\n",
                           emp[i].netSalary);
                }
            }
        }

        else if (choice == 3)
        {
            printf("Thank you for using Employee Payroll System!\n");
            break;
        }

        else
        {
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}