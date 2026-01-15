#include<stdio.h>
#include<string.h>
int hackhere(){
	printf("Congratulations! You hacked me now.\n");
}

int foo(){
	printf("Wrong username!\n");
}

int main(){
	char username[10];
	printf("Give me your username:\n");
	scanf("%s",username);
	if(strlen(username)==4 && !strcmp(username,"admin")){
		hackhere();
	}
	else{
		foo();
	}
}

