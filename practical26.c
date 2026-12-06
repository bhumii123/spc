#include <stdio.h> 

int main() { int marks[5], total = 0;int highest, lowest;float average; 

printf("Enter marks of 5 students:\n"); 
 
for(int i = 0; i < 5; i++) 
    scanf("%d", &marks[i]); 
    total = total + marks[i]; 
} 
 
highest = lowest = marks[0]; 
 
for(int i = 1; i < 5; i++) 
{ 
    if(marks[i] > highest) 
        highest = marks[i]; 
 
    if(marks[i] < lowest) 
        lowest = marks[i]; 
} 
 
average = total / 5.0; 
 
printf("\nTotal Marks = %d", total); 
printf("\nAverage Marks = %.2f", average); 
printf("\nHighest Marks = %d", highest); 
printf("\nLowest Marks = %d\n", lowest); 
 
int a[2][2], b[2][2], sum[2][2]; 
 
printf("\nEnter elements of first matrix:\n"); 
 
for(int i = 0; i < 2; i++) 
{ 
    for(int j = 0; j < 2; j++) 
    { 
        scanf("%d", &a[i][j]); 
    } 
} 
 
printf("Enter elements of second matrix:\n"); 
 
for(int i = 0; i < 2; i++) 
{ 
    for(int j = 0; j < 2; j++) 
    { 
        scanf("%d", &b[i][j]); 
        sum[i][j] = a[i][j] + b[i][j]; 
    } 
} 
 
printf("\nSum of two matrices:\n"); 
 
for(int i = 0; i < 2; i++) 
{ 
    for(int j = 0; j < 2; j++) 
    { 
        printf("%d ", sum[i][j]); 
    } 
    printf("\n"); 
} 
 
return 0; 

} 
