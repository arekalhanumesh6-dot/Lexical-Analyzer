#include"main.h"

int comapre(char *buff)
{
   char *header_files[] = {
    "<stdio.h>","<stdlib.h>","<string.h>","<math.h>","<ctype.h>","<stdbool.h>","<stdint.h>","<stddef.h>","<limits.h>",
    "<float.h>","<time.h>","<assert.h>","<errno.h>","<signal.h>","<setjmp.h>","<stdarg.h>","<locale.h>","<wchar.h>",
    "<wctype.h>","<inttypes.h>","<unistd.h>","<fcntl.h>","<sys/types.h>","<sys/stat.h>","<pthread.h>",NULL};

    char *keywords[] = {
        "auto", "break", "case", "char",
        "const", "continue", "default", "do",
        "double", "else", "enum", "extern",
        "float", "for", "goto", "if",
        "int", "long", "register", "return",
        "short", "signed", "sizeof", "static",
        "struct", "switch", "typedef", "union",
        "unsigned", "void", "volatile", "while",
        NULL
    };

    char *operators[] = {
        "+", "-", "*", "/", "%",
        "=", "==", "!=", "<", ">",
        "<=", ">=", "++", "--",
        "&&", "||", "!", "+=", "-=",
        "*=", "/=", "&", "|", "^",
        "<<", ">>", "~", NULL
    };

    char *symbols[] = {
        "(", ")", "{", "}", "[", "]",
        ";", ",", ".", ":", NULL
    };

    if(strcmp(buff, "#include") == 0)
    {
        return preprocessor;
    }
    else if(strcmp(buff, "main") == 0)
    {
        return indentifier;
    }

    for(int i = 0; header_files[i] != NULL; i++)
    {
        if(strcmp(buff, header_files[i]) == 0)
        {
            return header;
        }
    }

    for(int i = 0; keywords[i] != NULL; i++)
    {
        if(strcmp(buff, keywords[i]) == 0)
        {
            return keyword;
        }
    }

    for(int i = 0; operators[i] != NULL; i++)
    {
        if(strcmp(buff, operators[i]) == 0)
        {
            return operator;
        }
    }

    for(int i = 0; symbols[i] != NULL; i++)
    {
        if(strcmp(buff, symbols[i]) == 0)
        {
            return symbol;
        }
    }
    if(buff[0]=='"'&& buff[strlen(buff)-1]=='"')
    {
        return literal;
    }

    if(strlen(buff)>1)
    {
        if(buff[0]!='1')
        {
            return indentifier;
        }
        else if((buff[0]>='1' && buff[0] <='9' ) && (buff[1]>='a' && buff[1] <='z' ))
        {
            printf("%-20s %-20s\n",buff,"error");
            return error;
        }
    }
    

    return constant;
}