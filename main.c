#include"main.h"
token tokens ;
int main(int argc,char *argv[])
{
    if(argc!=2)
    {
        printf("Error: Insufficient arguments\n");
        printf("Usage: ./a.out <filename>\n");
        return 1;
    }
    FILE *fp;
    fp=fopen(argv[1],"r");

        if (fp == NULL)
        {
            perror("fopen");
            return 1;
        }

    printf("%-12s\t%12s\n","NAME","TYPE");
    check(fp);
        

}