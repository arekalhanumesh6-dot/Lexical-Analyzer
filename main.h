#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct lexical
{
    char key[100];
    char type[20];
} token;
extern token tokens ;
#define keyword 1
#define operator 2
#define symbol 3
#define constant 4
#define header 5
#define preprocessor 6
#define indentifier 7
#define  special 8
#define error   -1
#define literal 10

int comapre(char *buff );
void check(FILE *fp);
void print_f(token);