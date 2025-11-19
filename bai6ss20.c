#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[20];
};

int main (){
	
	struct Student students[50] = {
		{1, "Hoa", 18, "0971283347"},
		{2, "Anh", 18, "0971555123"},
		{3, "Linh", 18, "0911115467"},
		{4, "Thao", 18, "0369991235"},
		{5, "Yen", 18, "0366666999"}
		
	};
	int n = 5;
	struct Student newSv;
	newSv.id = n + 1;
	
	fflush(stdin);
	
	printf("Nhap ten sinh vien ");
	fgets(newSv.name, sizeof(newSv.name), stdin);
	newSv.name[strcspn(newSv.name, "\n")] = '\0';
	
	printf("nhap tuoi ");
	scanf("%d", &newSv.age);
	fflush(stdin);
	
	printf("Nhap SDT sinh vien ");
	fgets(newSv.phoneNumber, sizeof(newSv.phoneNumber), stdin);
	newSv.phoneNumber[strcspn(newSv.phoneNumber, "\n")] = '\0';
	
	students[n] = newSv;
	n++;
	
	for(int i = 0; i < n; i++){
		printf("ID %d | Name %s | Age %d | SDT %s\n",
		students[i].id,students[i].name,students[i].age,students[i].phoneNumber);
	}
	
	return 0;
}
