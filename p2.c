
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
    char str1[100];
    int i,j,k,count = 0;

    printf("Enter a string: ");
    scanf("%s",str1);

    for ( i = 0; str1[i] != '\0' ; i++)
    {
        count++;

        if (str1[i] >= 'a' && str1[i] <= 'z')
        {
            str1[i] = str1[i] - 32 ;
        }

        else if (str1[i] >= 'A' && str1[i] <= 'Z')
        {
            str1[i] = str1[i] + 32 ;
        }
        
        
    }

    printf("given name: %s\n",str1);
    printf("numbers in given name is %d",count);
    
    
    return 0;
}
