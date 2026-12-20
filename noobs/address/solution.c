#include <stdio.h>
#include <cs50.h>
#include <string.h>

int main()
{
    string n = "Lol";
    int len = strlen(n);

    for(int i = 0; i <= len; i++)
    {
        printf("%p, %c\n", (void *)&n[i], n[i]);
    }
}