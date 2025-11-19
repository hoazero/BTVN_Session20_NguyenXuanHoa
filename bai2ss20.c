#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[10];
};

int main(){
	struct Student student1;
	
	
	fgets(student1.name, sizeof(student1.name), stdin);
	fflush(stdin);
	scanf("%d", &student1.age);
	fflush(stdin);
	fgets(student1.phoneNumber, sizeof(student1.phoneNumber), stdin);
	
	printf("ten %s", student1.name);
	printf("tuoi %d\n", student1.age);
	printf("SDT %s\n", student1.phoneNumber);
	return 0;
}
