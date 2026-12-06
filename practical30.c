#include <stdio.h> 

struct Student { int rollNo;char name[50];float marks;}; 

int main() { struct Student s[3]; 

printf("Enter details of 3 students:\n"); 
 
for(int i = 0; i < 3; i++) 
{ 
    printf("\nStudent %d\n", i + 1); 
 
    printf("Enter Roll Number: "); 
    scanf("%d", &s[i].rollNo); 
 
    printf("Enter Name: "); 
    scanf("%49s", s[i].name); 
 
    printf("Enter Marks: "); 
    scanf("%f", &s[i].marks); 
} 
 
printf("\nStudent Details:\n"); 
 
for(int i = 0; i < 3; i++) 
{ 
    printf("\nStudent %d\n", i + 1); 
    printf("Roll Number: %d\n", s[i].rollNo); 
    printf("Name: %s\n", s[i].name); 
    printf("Marks: %.2f\n", s[i].marks); 
} 
 
return 0; 

} 
