#include <stdio.h> 

int globalVar = 100; 

void display() { auto int a = 10;static int s = 0;register int r = 5;extern int globalVar; 

s++; 
 
printf("Auto variable: %d\n", a); 
printf("Static variable: %d\n", s); 
printf("Register variable: %d\n", r); 
printf("Extern variable: %d\n", globalVar); 
printf("\n"); 

} 

int main() { display();display(); 

return 0; 

}
