#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct patient {
    int id;
    char name[20];
    float temp;
    char Status[20]; // Critical or Stable
};

void inputandClassify(struct patient *p, int n) {
    for (int i = 0; i < n; i++) {
        printf("\n--- Patient %d ---\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &p[i].id);
        getchar();

        printf("Enter Full Name : ");
        //fgets(p[i].name, sizeof(p[i].name),stdin);
        //p[i].name[strcspn(p[i].name, "\n")] = '\0';
        scanf(" %49[^\n]",p[i].name);

        printf("Enter Temperature: ");
        scanf("%f", &p[i].temp);

        if (p[i].temp >= 102.0) {
            strcpy(p[i].Status, "Critical");
        } else {
            strcpy(p[i].Status, "Stable");
        }
    }
}

void saveCriticaltoFile(struct patient *p, int n) {
    FILE *f = fopen("Critical_patients.txt", "w");
    if (f == NULL) {
        printf("File error!\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        if (strcmp(p[i].Status, "Critical") == 0) {
            fprintf(f, "%d,%s,%.2f,%s\n", p[i].id, p[i].name, p[i].temp, p[i].Status);
        }
    }
    fclose(f);
}

int main() {
    int n;
    printf("Enter No. of Patients: ");
    scanf("%d", &n);

    struct patient *p = (struct patient*)malloc(n * sizeof(struct patient));
    if (p == NULL) {
        printf("Memory allocation fail\n");
        return 1;
    }

    inputandClassify(p, n);
    saveCriticaltoFile(p, n);

    FILE *f = fopen("Critical_patients.txt", "r");
    if (f == NULL) {
        printf("File error\n");
        free(p); // File fail ho to bhi memory free karni chahiye!
        return 1;
    }

    struct patient temp;
    printf("\n--- Critical Patients From File ---\n");
    while (fscanf(f, "%d %[^,] %f %s", &temp.id, temp.name, &temp.temp, temp.Status) ==4) {
        printf("ID: %d | Name: %s | Temp: %.2f | Status: %s\n", temp.id, temp.name, temp.temp, temp.Status);
    }

    fclose(f);
    free(p);
    return 0;
}