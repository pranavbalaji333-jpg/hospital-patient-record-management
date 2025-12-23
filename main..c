#include <stdio.h>
#include <string.h>

#define MAX 100

struct Patient {
    int op_no;
    char name[50];
    char disease[50];
    char doctor[50];
};

struct Patient p[MAX];
int count = 0;

/* Function Declarations */
void addPatient();
void displayPatients();
void searchPatient();

int main() {
    int choice;

    do {
        printf("\n\n====================================");
        printf("\n   HOSPITAL PATIENT RECORD SYSTEM");
        printf("\n====================================");
        printf("\n1. Add Patient Record");
        printf("\n2. Display All Patient Records");
        printf("\n3. Search Patient by OP Number");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addPatient();
                break;

            case 2:
                displayPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                printf("\nExiting Program...");
                break;

            default:
                printf("\nInvalid Choice! Try Again.");
        }

    } while(choice != 4);

    return 0;
}

/* Function to Add Patient */
void addPatient() {
    if(count >= MAX) {
        printf("\nPatient limit reached!");
        return;
    }

    printf("\nEnter OP Number: ");
    scanf("%d", &p[count].op_no);

    printf("Enter Patient Name: ");
    scanf(" %[^\n]", p[count].name);

    printf("Enter Disease: ");
    scanf(" %[^\n]", p[count].disease);

    printf("Enter Doctor Name: ");
    scanf(" %[^\n]", p[count].doctor);

    count++;

    printf("\nPatient Record Added Successfully!");
}

/* Function to Display All Patients */
void displayPatients() {
    int i;

    if(count == 0) {
        printf("\nNo patient records available.");
        return;
    }

    printf("\n\n----- Patient Records -----");
    for(i = 0; i < count; i++) {
        printf("\nPatient %d", i + 1);
        printf("\nOP Number : %d", p[i].op_no);
        printf("\nName      : %s", p[i].name);
        printf("\nDisease   : %s", p[i].disease);
        printf("\nDoctor    : %s", p[i].doctor);
        printf("\n----------------------------");
    }
}

/* Function to Search Patient */
void searchPatient() {
    int op, i, found = 0;

    if(count == 0) {
        printf("\nNo records to search.");
        return;
    }

    printf("\nEnter OP Number to search: ");
    scanf("%d", &op);

    for(i = 0; i < count; i++) {
        if(p[i].op_no == op) {
            printf("\nPatient Found!");
            printf("\nOP Number : %d", p[i].op_no);
            printf("\nName      : %s", p[i].name);
            printf("\nDisease   : %s", p[i].disease);
            printf("\nDoctor    : %s", p[i].doctor);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("\nPatient with OP Number %d not found.", op);
    }
}
