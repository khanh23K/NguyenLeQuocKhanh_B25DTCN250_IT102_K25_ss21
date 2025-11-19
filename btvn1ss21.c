#include <stdio.h>
 struct car{
	char model[50];
	int year;
	char price[12];
};

int main(){
 struct car myCar = {"Mercedes-Maybach S450",2019,"8,199"};
	printf("Ten xe: %s\n",myCar.model);
	printf("Nam ra mat: %d\n",myCar.year);
	printf("Gia tien: %s ty\n",myCar.price);
}

