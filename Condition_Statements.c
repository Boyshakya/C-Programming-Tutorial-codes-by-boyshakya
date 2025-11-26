
//conditional statements -if else
#include <stdio.h>
int main () {
    int a,b;
    printf ("enter here : ");
    scanf("%d", &a);

    if (a>=90){
        printf("your rating is A++");
    }
    else {
        printf("your rating is  A+");
    }
    return 0;
}

//nested if else statements


#include <stdio.h>
int main () {
    int number;
    printf ("enter here : ");
    scanf("%d", &number);
    if (number>=0){
        printf("positive \n");
        if (number % 2 == 0){
            printf("even \n");
        } else {
            printf("odd \n");
        }
        }else {
            printf("negative \n");
        }
        return 0;
    }

//switch

#include <stdio.h>
int main() {
    int a,b;
    printf("enter the day : ");
     scanf("%d", &a);
     
     switch (a) {
        case 1 : printf("monday \n");
        break;
        case 2 : printf("tuesday \n");
        break;
        case 3 : printf("wednesday \n");
        break;
        case 4 : printf("thursday \n");
        break;
        case 5 : printf("friday \n");
        break;
        case 6 : printf("saturday \n");
        break;
        case 7 : printf("sunday \n");
        break;
        default : printf("input not valid");
     }
}