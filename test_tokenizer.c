#include <stdio.h>
#include "tokenizer.h"

int main()
{
    char word[] = "   wrath of chung";

    char *start = token_start(word);

    printf("Token starts at: %s\n", start);

    char *end = token_terminator(start);

    printf("Token ends at character: '%c'\n", *end);

    int  numberOfTokens =count_tokens(word); 

    printf("Number of tokens: '%d'\n", numberOfTokens);

    char *copyOfWord = copy_str(word,7);

    printf("Copy of word length 4: %s\n", copyOfWord);

    char **tokenizedWord =tokenize(word);

    printf("tokenize: \n");

    for(int i = 0; tokenizedWord[i] !=0 ;i++ ){
	printf("%s\n" ,tokenizedWord[i] );
	}

    return 0;




}
