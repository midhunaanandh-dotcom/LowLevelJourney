# include <stdio.h>
int main(){
    int x = 4; // integer named x is set to 4
    int *p = &x; // integer pointer named p is set to the memory address of x
    int y = *p; // integer named y is set to the value pointed by the pointer p 

    printf("%d\n", x); // Prints the value stored in the variable x
    printf("%p\n", &x); // Prints the memory address of the variable --> formating type is p
    printf("%d\n", y); // Prints the deferenced value i.e the value stored in the variable that p points to
    printf("%d\n", *p); // Prints the value stored in the variable that p points to
    printf("%p\n", &p); // Prints the memory address of the pointer itself
    
    return 0;
}