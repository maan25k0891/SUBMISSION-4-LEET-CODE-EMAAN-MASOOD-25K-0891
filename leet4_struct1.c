#include <stdio.h>
struct Student{
	int age;
	char first_name[30];
	char last_name[30];
	int standard;
};

int main(){
	struct Student s1;
	
	scanf("%d", &s1.age);
    scanf("%s", s1.first_name);
    scanf("%s", s1.last_name);
    scanf("%d", &s1.standard);
    
        printf("%d %s %s %d", s1.age, s1.first_name, s1.last_name, s1.standard);

return 0;
}
