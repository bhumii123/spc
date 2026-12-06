#include <stdio.h> 

int main() { int arr[100], n, count; 

printf("Enter the size of array: "); 
scanf("%d", &n); 
 
printf("Enter array elements:\n"); 
 
for(int i = 0; i < n; i++){ 
    scanf("%d", &arr[i]); 
} 
 
printf("Duplicate elements are: "); 
 
for(int i = 0; i < n; i++) 
{ 
    count = 0; 
 
    for(int j = 0; j < i; j++) 
    { 
        if(arr[i] == arr[j]) 
        { 
            count = 1; 
            break; 
        } 
    } 
 
    if(count == 1) 
        continue; 
 
    for(int j = i + 1; j < n; j++) 
    { 
        if(arr[i] == arr[j]) 
        { 
            count = 2; 
            break; 
        } 
    } 
 
    if(count == 2) 
    { 
        printf("%d ", arr[i]); 
    } 
} 
 
return 0; 

}
