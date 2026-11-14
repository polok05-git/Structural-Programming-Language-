#include<stdio.h>
#include<string.h>

struct organisation
{
    char name[50];
    char laoction[100];
    char ownr[100];
    int totalEmployees;
};
struct Employee
{
    int id;
    char name [100];
    char department [50];
    float salary;
};

struct organisation org;
struct Employee emp[100];
int empCount = 0;

void inputOrganisation(){
    printf("Organisation Name : ");
    scanf(" %[^\n]", org.name);
    printf("Location          : ");
    scanf(" %[^\n]", org.laoction);
    printf("Owner             : ");
    scanf(" %[^\n]", org.ownr);
    printf("Total Employees   : ");
    scanf("%d", &org.totalEmployees);
}

void inputEmployee(){
    if(empCount >= 100){
        printf("\nEmployee limit reached! Maximum 100 employees can be added.\n");
        return;
    }
    printf("Employee ID    : ");
    scanf("%d", &emp[empCount].id);
    printf("Employee Name  : ");
    scanf(" %[^\n]", emp[empCount].name);
    printf("Department     : ");
    scanf(" %[^\n]", emp[empCount].department);
    printf("Salary          :");
    scanf("%f", &emp[empCount].salary);
    empCount++;
    printf("\nEmployee added successfully!\n");
}

void showOrganisation(){
    printf("\n--- Organisation Details ---\n");
    printf("Name          : %s\n", org.name);
    printf("Location      : %s\n", org.laoction);
    printf("Owner         : %s\n", org.ownr);
    printf("Total Staff   : %d\n", org.totalEmployees);
    printf("Added Staff   : %d\n", empCount);
}

void showEmployees(){
    int i;
    if(empCount == 0){
        printf("\nNo employee record found.\n");
        return;
    }
    printf("\n--- Employee List ---\n");
    printf("%-6s %-20s %-14s %-16s\n", "ID", "NAME", "DEPARTMENT","SALARY");
    for(i = 0; i < empCount; i++){
        printf("%-6d %-20s %-14s %-16.2f\n",
               emp[i].id, emp[i].name, emp[i].department, emp[i].salary);
    }
}

int main(){
    int choice;
    printf("===== Organisation Management System =====\n");
    printf("1. Enter Organisation Details\n");
    printf("2. Add Employee\n");
    printf("3. Show Organisation Details\n");
    printf("4. Show Employee List\n");
    printf("0. Exit\n");

    do{
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1: inputOrganisation();     break;
            case 2: inputEmployee();         break;
            case 3: showOrganisation();     break;
            case 4: showEmployees();         break;
            case 0: printf("Farewell!\n");     break;
            default: printf("Invalid choice!\n");
        }
    } while(choice != 0);

    return 0;
}

