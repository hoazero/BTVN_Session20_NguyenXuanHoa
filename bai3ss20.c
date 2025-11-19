#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[10];
};

int main (){
	struct Student student[5];
	
	for(int i = 0; i < 2; i++){
		fflush(stdin);
		fgets(student[i].name, sizeof(student[i].name), stdin);
		
		scanf("%d", &student[i].age);
		fflush(stdin);
		fgets(student[i].phoneNumber, sizeof(student[i].phoneNumber), stdin);
	}
	
	for(int i = 0; i < 2; i++){
		printf("%s", student[i].name);
		printf("%d\n", student[i].age);
		printf("%s\n", student[i].phoneNumber);
	}
	return 0;
}
