#include<stdio.h>
#include<stdlib.h>
static int global_var = 42;
int main() {
    printf("Static global variable is %d\n", global_var);
    return 0;
}