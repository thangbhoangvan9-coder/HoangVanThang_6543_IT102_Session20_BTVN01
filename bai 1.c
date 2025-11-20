#include <stdio.h>
#include <string.h>

struct dog {
	char name[50];
	int age;
	char color[20];
	char gender[5];
};

int main(){
	struct dog dog;
	
	strcpy(dog.name, "tuat");
    dog.age = 50;
    strcpy(dog.color, "red");
    strcpy(dog.gender, "kongxaxdinh");
    
    printf("dog name %s\n", dog.name);
    printf("dog age %d\n", dog.age);
    printf("dog color %s\n", dog.color);
    printf("dog gender %s\n", dog.gender);
}