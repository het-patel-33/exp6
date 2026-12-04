
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
    char str1[100],str2[100];
    int i,j,n = 1;

    printf("Write a name in string\n");

    scanf("%s",str1);

    scanf("%s",str2);

    for ( i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
    {
        
        if (str1[i] != str2[i])
        {
            n = 0;
            break;
        }
        
    }

    if (n == 1)
    {
        printf("Given string are same");
    }
    else
    {
        printf("Given string are not same");
    }
    
    
    
    return 0;
}
