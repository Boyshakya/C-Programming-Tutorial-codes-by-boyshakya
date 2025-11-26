#include <stdio.h>
int main() {
    int a,b;
    printf("enter the first value : ");
    scanf("%d", &a);

    printf("enter the second value : ");
    scanf("%d", &b);

    int c = a + b;
    printf("the sum of %d & %d is %d", a, b, c);
    
    return 0;
}

