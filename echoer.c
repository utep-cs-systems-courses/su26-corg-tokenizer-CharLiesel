#include <stdio.h>

int main(){

int c;
printf("$ ");

	while((c=getchar())!=EOF)
	{
		putchar(c);
		if(c=='\n'){
			printf("$ ");
			}
	}



}

