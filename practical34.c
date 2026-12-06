#include <stdio.h>
#include <string.h> 

int main() { char str1[200], str2[100], temp[200];int choice, i, len; 

printf("Enter first string: "); 
scanf("%199s", str1); 
 
printf("Enter second string: "); 
scanf("%99s", str2); 
 
printf("\n--- STRING OPERATIONS MENU ---\n"); 
printf("1. Find Length\n"); 
printf("2. Copy String\n"); 
printf("3. Concatenate Strings\n"); 
printf("4. Compare Strings\n"); 
printf("5. Reverse String\n"); 
 
printf("Enter your choice: "); 
scanf("%d", &choice); 
 
switch(choice) 
{ 
    case 1: 
        printf("Length = %zu", strlen(str1)); 
        break; 
 
    case 2: 
        strcpy(temp, str1); 
        printf("Copied String = %s", temp); 
        break; 
 
    case 3: 
        strcpy(temp, str1); 
        strcat(temp, str2); 
        printf("Concatenated String = %s", temp); 
        break; 
 
    case 4: 
        if(strcmp(str1, str2) == 0) 
            printf("Both strings are equal."); 
        else 
            printf("Strings are not equal."); 
        break; 
 
    case 5: 
        strcpy(temp, str1); 
        len = strlen(temp); 
 
        for(i = 0; i < len / 2; i++) 
        { 
            char ch = temp[i]; 
            temp[i] = temp[len - 1 - i]; 
            temp[len - 1 - i] = ch; 
        } 
 
        printf("Reversed String = %s", temp); 
        break; 
 
    default: 
        printf("Invalid choice!"); 
} 
 
return 0;
}
