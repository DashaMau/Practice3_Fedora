#include <stdio.h>

int main(){
	char a[200];
	printf("Введите текст\n");
	fgets(a, 200, stdin);
	printf("Вы ввели: %s\n", a);
	return 0;
}
