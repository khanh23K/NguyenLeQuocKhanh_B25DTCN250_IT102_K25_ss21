#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];   
    int age;         
    float grade;     
};
void searchStudent(struct Student students[], int size, const char *searchName) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\n--- Thong tin hoc sinh tim thay ---\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nKhong tim thay hoc sinh co ten '%s'\n", searchName);
    }
}

int main() {
    struct Student students[5];
    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin cho hoc sinh thu %d:\n", i + 1);

        printf("Ten: ");
        getchar(); 
        fgets(students[i].name, sizeof(students[i].name), stdin);
        size_t len = strlen(students[i].name);
        if (len > 0 && students[i].name[len - 1] == '\n') {
            students[i].name[len - 1] = '\0';
        }

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
}
    char searchName[50];
    printf("\nNhap ten hoc sinh can tim: ");
    getchar(); 
    fgets(searchName, sizeof(searchName), stdin);

    size_t len = strlen(searchName);
    if (len > 0 && searchName[len - 1] == '\n') {
        searchName[len - 1] = '\0';
    }
    searchStudent(students, 5, searchName);

    return 0;
}
