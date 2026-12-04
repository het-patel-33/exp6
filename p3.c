
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
    char str1[100],pattern[50];
    int i,j,found = 0;

    printf("Enter a string: ");
    scanf("%s",str1);

    printf("Enter a pattern: ");
    scanf("%s",pattern);

    for ( i = 0; str1[i] != '\0'; i++)
    {
        for ( j = 0; pattern[j] != '\0'; j++)
        {
            if (str1[i+j] != pattern[j] )
            {
                
                break;
            }
            
        }

         if (pattern[j] == '\0')
        {
            found = 1;
            printf("pattern  found at position %d",i);
            break;
        }
   
        
    }

   
    if (found == 0) 
    {
        printf("pattern not found");
    }
    
    
    
    return 0;
}

// #include<stdio.h>

// int main()
// {
//     char str1[100], pattern[50];
//     int i, j, found = 0;

//     printf("Enter a string: ");
//     scanf("%s", str1);

//     printf("Enter a pattern: ");
//     scanf("%s", pattern);

//     for(i = 0; str1[i] != '\0'; i++)
//     {
//         for(j = 0; pattern[j] != '\0'; j++)
//         {
//             if(str1[i+j] != pattern[j])
//             {
//                 break;
//             }
//         }

//         // Check here, inside the outer loop
//         if(pattern[j] == '\0')
//         {
//             found = 1;
//             printf("Pattern found at position %d", i);
//             break;
//         }
//     }

//     if(found == 0)
//     {
//         printf("Pattern not found");
//     }

//     return 0;
// }
