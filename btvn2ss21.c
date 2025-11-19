#include <stdio.h>
#include <string.h>
struct student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct student student1;
	printf("Nhap vao ten cua ban: ");
	fgets(student1.name,sizeof(student1.name),stdin);
	student1.name[strcspn(student1.name,"\n")] ='\0';
	
	printf("Nhap vao tuoi cua ban: ");
	scanf("%d",&student1.age);
	
	printf("Nhap vao so diem trung binh: ");
	scanf("%f",&student1.grade);
		
	system("cls");
	
	printf("\n\nTen ban la: %s\n",student1.name);
	printf("Tuoi cua ban la: %d\n",student1.age);
	printf("So dien thoai cua ban: %.1f\n",student1.grade);
	

}

