#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[10];
};

int main(){
	struct Student student1;
	
	strcpy(student1.name, "Nguyen Xuan Hoa");
	student1.age = 18;
	strcpy(student1.phoneNumber, "0362628010");
	printf("Ten %s\n", student1.name);
	printf("Tuoi %d\n", student1.age);
	printf("So dien thoai %s\n", student1.phoneNumber);
	return 0;
}
