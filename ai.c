#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        printf("Error");
        return 1;
    }

    if (n < 0)
    {
        printf("Error");
        return 0;
    }

    if (n == 0)
    {
        printf("No");
        return 0;
    }

    char out[32] = "";
    if (n % 3 == 0) strcat(out, "Up");
    if (n % 5 == 0) strcat(out, "Go");
    if (n % 7 == 0) strcat(out, "!!");

    if (out[0] == '\0')
    {
        printf("No");
    }
    else
    {
        printf("%s", out);
    }

    return 0;
}