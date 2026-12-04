
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

int main()
{
    char str[100];
    int i, length = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    // Find length
    for (i = 0; str[i] != '\0'; i++)
    {
        length++;
    }

    // Print reverse
    printf("Reverse = ");
    for (i = length - 1; i >= 0; i--)
    {
        printf("%c\n", str[i]);
    }

    printf("length = %d",length);

    return 0;
}
