#include <stdio.h>
#include <stdlib.h>
int space_char(char c){
	if(c == ' ' ||	c == '\n' || c == '\t'){
			return 1;
	} else{
			return 0;
	}
}

int non_space_char(char c){
	if(c != ' ' &&  c != '\n' && c != '\t'){
		return 1;
	} else{
		return 0;
	}
}
char *token_start(char *str){
	while (*str ==' '){
	str++;

	} if(*str =='\0'){
	   return 0;
	  }
	return str;
}
char *token_terminator(char *token ){
	  while (*token != ' ' && *token !='\n' && *token != '\t' && *token !='\0'){
        	token++;

        	}
        return token;
}
int count_tokens(char *str){

	int numberOfTokens=0;

	while(*str!='\0'){

		str= token_start(str);

		if(str == 0 ){
			break;
		}

		numberOfTokens++;
		str = token_terminator(str);
	}
	return numberOfTokens;

}

char *copy_str(char *inStr, short len){

	char *copyOfString = malloc((len+1) * sizeof(char) );

	for(int i = 0; i<len;i++){

		copyOfString[i]=inStr[i];
		}

	copyOfString[len]='\0';

	return copyOfString;
}
char **tokenize(char* str){

	int numberOfTokens=count_tokens(str);
	char **tokens= malloc((numberOfTokens + 1 )* sizeof(char *));

	for(int i = 0; i < numberOfTokens; i++){

		str=token_start(str);

		char *end=token_terminator(str);

		int length = end - str;

		tokens[i]=copy_str(str,length);

		str=end;

		}
	return tokens;
}
void print_tokens(char **tokens){

	for(int i=0; tokens[i] != 0; i++){

		printf("tokens: %s\n",tokens[i]);

		}

}
void free_tokens(char **tokens){

	for(int i=0; tokens[i] != 0; i++){

               free( tokens[i]);

                }
	free(tokens);

}
