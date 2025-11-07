#include<stdio.h>
int main()
{
	char string[10];
	scanf("%[^\n]s",string);
	int i;
	int length = 0;
	int index = 0;
	for (i = 0; i < string[index]; i++){
		length += 1;
		index += 1;
	}
	printf("%d",length++);
}
