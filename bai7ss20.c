#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[20];
};

int main (){
	struct Student std[50] = {
		{1, "Hoa", 18, "0971283347"},
		{2, "Anh", 18, "0971555123"},
		{3, "Linh", 18, "0911115467"},
		{4, "Thao", 18, "0369991235"},
		{5, "Yen", 18, "0366666999"}
	};
	int n = 5;
	
	int delId;
	printf("Nhap ID sinh vien can xoa ");
	scanf("%d", &delId);
	
	int found = -1;
	for(int i = 0; i < n; i++){
		if(std[i].id == delId){
			found = i;
			break;
		}
	}
	
	if(found == -1){
		printf("khong tim thay sv co ID %d\n", delId);
	}else{
		
		for(int i = found; i < n - 1; i++){
			std[i] = std[i + 1];
		}
		n--;
	}
	
	for(int i = 0; i < n; i++){
		printf("ID %d | Name %s | Age %d | SDT %s\n",
		std[i].id,std[i].name,std[i].age,std[i].phoneNumber);
	}
	
	return 0;
}
