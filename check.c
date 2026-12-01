#include"main.h"

void types(int type,char *buff)
{
    
    if(type==keyword)
    {   
    // printf("key word\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"Keyword");
        print_f(tokens);
    }
    else if(type==operator)
    {
        // printf("operator\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"Operator");
        print_f(tokens);
    }
     else if(type==symbol)
    {
        // printf("symbol\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"Special Symbol");
        print_f(tokens);
        
    }
     else if(type==constant)
    {
        // printf("constant\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"Constant");
        print_f(tokens);
    }
    else if(type==header)
    {
        // printf("header\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"header file");
        print_f(tokens);
    }
    else if(type==preprocessor)
    {
        // printf("preprocessor\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"preprocessor");
        print_f(tokens);
    }
    else if(type==indentifier)
    {
        // printf("preprocessor\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"identifier");
        print_f(tokens);
    }
    else if(type==literal)
    {
        // printf("preprocessor\n");
        strcpy(tokens.key,buff);
        strcpy(tokens.type,"string literal");
        print_f(tokens);
    }
     
    
 
}
void check(FILE *fp)
{
    
    char buff[100]={0};

    int i=0;
    
        int ch;
        char sym;
        int type;
        int count=0;
        while ((ch = fgetc(fp)) != EOF)
        {
            if (ch != ' ' && ch != '\t' && ch != '\n' && ch != '{' && ch != '}' && ch !='<' && ch !='>' &&
                ch != '=' && ch != '-' && ch != '*' && ch!='+'&& ch !='(' && ch!= ')' &&
                ch != '/' && ch != ';' && ch!= ','  && ch!='\r' && ch!= '[' && ch!= ']' && ch !='!')
            {
                if(i < sizeof(buff) - 1)
                {
                    buff[i++] = ch;
                }
                continue;
            }
            else
            {
                buff[i] = '\0'; 
                if (i > 0)
                {
                    
                    type = comapre(buff);
                    if(type== error)
                    {
                        return ;
                    }
                    types(type, buff);
                }

                memset(buff, '\0', sizeof(buff));
                i = 0;
            }
            
                // if (ch == '=' || ch == '-' || ch == '*' || ch=='+'||
                //     ch == '/' || ch=='<' || ch =='>' || ch =='!')
                // {
                    

                //     if(i < sizeof(buff) - 1)
                //     {
                //         buff[i++] = ch;

                //     }
                //     buff[i] = '\0'; 
                //     if (i ==1)
                //     {
                //         type = comapre(buff);
                        
                //         types(type, buff);
                //     }

                //     memset(buff, '\0', sizeof(buff));
                //     i = 0;
                //     continue;
                // }

                    if (strchr("+-*/%=!<>&|^~", ch) != NULL)
                    {
                        buff[i++] = ch;

                        int next = fgetc(fp);

                        if (next != EOF)
                        {
                            buff[i++] = next;
                            buff[i] = '\0';

                            if (strcmp(buff, "++") == 0 ||strcmp(buff, "--") == 0 ||strcmp(buff, "==") == 0 || strcmp(buff, "^=") == 0 ||strcmp(buff, "<<") == 0 || strcmp(buff, ">>") == 0||
                                strcmp(buff, "!=") == 0 ||strcmp(buff, "<=") == 0 ||strcmp(buff, ">=") == 0 ||strcmp(buff, "+=") == 0 ||strcmp(buff, "-=") == 0 ||strcmp(buff, "*=") == 0 ||
                                strcmp(buff, "/=") == 0 ||strcmp(buff, "%=") == 0 ||strcmp(buff, "&&") == 0 ||strcmp(buff, "||") == 0 ||strcmp(buff, "&=") == 0 ||strcmp(buff, "|=") == 0 
                                )
                            {
                                if (strcmp(buff, "<<") == 0 ||
                                    strcmp(buff, ">>") == 0)
                                {
                                    int third = fgetc(fp);

                                    if (third == '=')
                                        buff[i++] = third;
                                    else if (third != EOF)
                                        ungetc(third, fp);
                                }
                            }
                            else
                            {
                                buff[1] = '\0';
                                ungetc(next, fp);
                            }
                        }
                        else
                        {
                            buff[1] = '\0';
                        }

                        buff[i] = '\0';

                        type = comapre(buff);
                        types(type, buff);

                        memset(buff, 0, sizeof(buff));
                        i = 0;

                        continue;
                    }


                if (ch == '{' || ch =='}'|| ch == '(' || ch == ')' ||
                    ch == ';' || ch == ',' ||  ch== '[' || ch == ']' )
                {
                     

                    if(i < sizeof(buff) - 1)
                    {
                        buff[i++] = ch;

                    }
                    buff[i] = '\0'; 
                    
                    if (i ==1)
                    {
                        type = comapre(buff);
                        
                        types(type, buff);
                    }

                    memset(buff, '\0', sizeof(buff));
                    i = 0;
                    continue;
                }
                
                
            
        }
        if(i > 0)
        {
            buff[i] = '\0';
            type = comapre(buff);
            types(type, buff);
        }
       
}