#include <stdio.h>
int main() 
{
    char arr[3][10];
    int i, j, vowels = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 10; j++) {
            printf("Enter character [%d][%d]: ", i, j);
            scanf(" %c", &arr[i][j]);
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 10; j++) {
            char c = arr[i][j];
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U')
                vowels++;
        }
    }
    printf("\nTotal vowels: %d", vowels);
    return 0;
}
