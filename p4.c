
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
    char str[100];
    int i,j,n,length = 0,palidrome = 1;

    printf("Enter a string: ");
    scanf("%s",str);

    for ( i = 0; str[i] != '\0'; i++)
    {
        length++;
    }

    for ( i = 0; i < length/2; i++)
    {
        if (str[i] != str[length - i - 1])
        {
            palidrome = 0;
            break;
        }
        
    }

    if (palidrome == 1)
    {
        printf("string is palidrome");
    }
    else
    {
        printf("string is not palidrome");
    }
    
    
    
    
    return 0;
}
