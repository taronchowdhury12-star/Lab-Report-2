#include <stdio.h>
#include <string.h>

struct Patient
{
    int id;
    char name[50];
    int age;
    char disease[50];
};

void AddPatient();
void ViewPatients();
void SearchPatient();

int main()
{
    int choice = 0;

    while (1) {
        printf("\n---------------------------------------\n");
        printf("      HOSPITAL MANAGEMENT SYSTEM       \n");
        printf("---------------------------------------\n");
        printf("1. Add New Patient\n");
        printf("2. View All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nPlease enter a number\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice)
        {
            case 1:
                AddPatient();
                break;
            case 2:
                ViewPatients();
                break;
            case 3:
                SearchPatient();
                break;
            case 4:
                printf("\nExiting program\n");
                return 0;
            default:
                printf("\nInvalid choice\n");
        }
    }
    return 0;
}

void AddPatient() {
    struct Patient p;

    FILE *fp = fopen("patients.txt", "a");
    if (fp == NULL) {
        printf("\nCould not open patients.txt\n");
        return;
    }

    printf("\n    ADD NEW PATIENT    \n");
    printf("Patient ID: ");
    scanf("%d", &p.id);

    printf("Patient Name (one word): ");
    scanf("%49s", p.name);

    printf("Patient Age: ");
    scanf("%d", &p.age);

    printf("Disease (one word): ");
    scanf("%49s", p.disease);

    fprintf(fp, "%d %s %d %s\n", p.id, p.name, p.age, p.disease);

    fclose(fp);

    printf("\nSaved Successfully!\n");
}

void ViewPatients() {
    struct Patient p;

    FILE *fp = fopen("patients.txt", "r");
    if (fp == NULL) {
        printf("\nNo patient records found yet\n");
        return;
    }

    printf("\n----------------------------------------\n");
    printf("          ALL REGISTERED PATIENTS       \n");
    printf("----------------------------------------\n");
    printf("ID\tName\tAge\tDisease\n");
    printf("----------------------------------------\n");

    while (fscanf(fp, "%d %s %d %s", &p.id, p.name, &p.age, p.disease) == 4) {
        printf("%d\t%s\t%d\t%s\n", p.id, p.name, p.age, p.disease);
    }
    fclose(fp);
    printf("----------------------------------------\n");
}

void SearchPatient() {
    struct Patient p;
    int id, found = 0;

    FILE *fp = fopen("patients.txt", "r");
    if (fp == NULL) {
        printf("\nNo patient records found yet\n");
        return;
    }

    printf("Patient ID: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d %s %d %s", &p.id, p.name, &p.age, p.disease) == 4) {
        if (p.id == id) {
            printf("\nPatient Details\n");
            printf("ID     : %d\n", p.id);
            printf("Name   : %s\n", p.name);
            printf("Age    : %d\n", p.age);
            printf("Disease: %s\n", p.disease);
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (found == 0) {
        printf("\nPatient ID %d not found\n", id);
    }
}
