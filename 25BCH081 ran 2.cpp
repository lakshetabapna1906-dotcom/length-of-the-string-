#include<stdio.h>
int main()
{
    char str[50];
    printf("Enter a string \n");
    gets(str);
    void prntstr(char []);

    prntstr(str);

}

void prntstr(char s[])
{
    char*ptr=s;
    while(*ptr !='\0')
    {
        printf("%c ", *ptr++);
    }
    printf("\nLength of the string is %d.\n",ptr-s);
}
