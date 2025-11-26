//Q1 Write a c program to print hello world

#include <stdio.h>
int main() {
    printf("Hello World");
    return 0;
}

// Q2 Write a c program for sum of two numbers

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

// Q3 Write a c program for subtraction of two numbers

#include <stdio.h>
int main() {
    int a,b;
    printf("enter the first value : ");
    scanf("%d", &a);

    printf("enter the second value : ");
    scanf("%d", &b);

    int c = a - b;
    printf("the sum of %d & %d is %d", a, b, c);
    
    return 0;
}

//  Q4 Write a c program for multiplication of two numbers

#include <stdio.h>
int main() {
    int a,b;
    printf("enter the first value : ");
    scanf("%d", &a);

    printf("enter the second value : ");
    scanf("%d", &b);

    int c = a * b;
    printf("the sum of %d & %d is %d", a, b, c);
    
    return 0;
}

// Q5 Write a c program for division of two numbers

#include <stdio.h>
int main() {
    int a,b;
    printf("enter the first value : ");
    scanf("%d", &a);

    printf("enter the second value : ");
    scanf("%d", &b);

    int c = a / b;
    printf("the sum of %d & %d is %d", a, b, c);
    
    return 0;
}

// Q6 Write a c program to calculate simple interest

#include <stdio.h>

int main() {
    float principal, rate, time, simpleInterest;


    printf("Enter Principal amount: ");
    scanf("%f", &principal);

    printf("Enter Rate of interest: ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);


    simpleInterest = (principal * rate * time) / 100;


    printf("Simple Interest = %.2f\n", simpleInterest);

    return 0;
}

// Q7 Write a c program to print first 20 natural numbers.

#include <stdio.h>

int main() {
    int i;

    printf("First 20 natural numbers:\n");

    for(i = 1; i <= 20; i++) {
        printf("%d ", i);
    }

    return 0;
}

// Q8 Write a c program to calculate the factorial of number.

#include <stdio.h>

int main() {
    int n, i;
    long long factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0) {
        printf("Factorial of a negative number doesn't exist.\n");
    } else {
        for(i = 1; i <= n; i++) {
            factorial *= i;
        }
        printf("Factorial of %d is %lld\n", n, factorial);
    }

    return 0;
}

// Q9 ,Write a c program to make a half pyramid from '*'

#include <stdio.h>

int main() {
    int rows, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

// Q10 Write a c program to make a full pyramid from '*'.

#include <stdio.h>

int main() {
    int rows, i, j, space;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for(i = 1; i <= rows; i++) {

        // Print spaces
        for(space = 1; space <= rows - i; space++) {
            printf("  ");
        }

        // Print stars
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}


//Q11 Write a c program to check whether the character is uppercase or lower case alphabet.

#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if(ch >= 'A' && ch <= 'Z') {
        printf("The character is Uppercase.\n");
    }
    else if(ch >= 'a' && ch <= 'z') {
        printf("The character is Lowercase.\n");
    }
    else {
        printf("The character is not an alphabet.\n");
    }

    return 0;
}

// Q12 Write a c program to check whether the character is an alphabet, digit,or special character

#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // Check for alphabet
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        printf("The character is an Alphabet.\n");
    }
    // Check for digit
    else if (ch >= '0' && ch <= '9') {
        printf("The character is a Digit.\n");
    }
    // Otherwise it is a special character
    else {
        printf("The character is a Special Character.\n");
    }

    return 0;
}
//Q 13 Write a c program to check whether the year is leap year or not

#include <stdio.h>

int main() {
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    // Leap year conditions:
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("%d is a Leap Year.\n", year);
    } else {
        printf("%d is NOT a Leap Year.\n", year);
    }

    return 0;
}

//Q14  Write a c program to check whether the two numbers entered by user are equal or not.

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if (num1 == num2) {
        printf("Both numbers are equal.\n");
    } 
    else {
        printf("Numbers are not equal.\n");
    }

    return 0;
}

//Q 15 Write a c program to find the table of 2 and 6.

#include <stdio.h>

int main() {
    int i;

    printf("Table of 2:\n");
    for(i = 1; i <= 10; i++) {
        printf("2 x %d = %d\n", i, 2 * i);
    }

    printf("\nTable of 6:\n");
    for(i = 1; i <= 10; i++) {
        printf("6 x %d = %d\n", i, 6 * i);
    }

    return 0;
}

// Q 16 Write a c program to find area of square

#include <stdio.h>

int main() {
    float side, area;

    printf("Enter the side of the square: ");
    scanf("%f", &side);

    area = side * side;

    printf("Area of the square = %.2f\n", area);

    return 0;
}

// Q 17 Write a c program to first 10 even and odd number

#include <stdio.h>

int main() {
    int i;

    // Printing first 10 even numbers
    printf("First 10 Even Numbers:\n");
    for(i = 1; i <= 10; i++) {
        printf("%d ", 2 * i);
    }

    printf("\n\nFirst 10 Odd Numbers:\n");
    // Printing first 10 odd numbers
    for(i = 1; i <= 10; i++) {
        printf("%d ", 2 * i - 1);
    }

    return 0;
}


// Q 18 Write a C program to print the max and min numbers in the array.

#include <stdio.h>

int main() {
    int arr[100], n, i;
    int max, min;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = min = arr[0];  // Initialize both with first element

    for(i = 1; i < n; i++) {
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }

    printf("Maximum number = %d\n", max);
    printf("Minimum number = %d\n", min);

    return 0;
}

// Q 19 To find the second largest element in an array

#include <stdio.h>

int main() {
    int arr[100], n, i;
    int largest, secondLargest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize largest and second largest
    if(arr[0] > arr[1]) {
        largest = arr[0];
        secondLargest = arr[1];
    } else {
        largest = arr[1];
        secondLargest = arr[0];
    }

    // Find second largest
    for(i = 2; i < n; i++) {
        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    printf("The second largest element is: %d\n", secondLargest);

    return 0;
}

// Q 20 Write a program to print diamond pattern using C.

#include <stdio.h>

int main() {
    int i, j, space, rows;

    printf("Enter number of rows (for half diamond): ");
    scanf("%d", &rows);

    // Upper half of diamond
    for(i = 1; i <= rows; i++) {

        // Print spaces
        for(space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        // Print stars
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }

        printf("\n");
    }

    // Lower half of diamond
    for(i = rows - 1; i >= 1; i--) {

        // Print spaces
        for(space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        // Print stars
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

// Q 21 To find the sum of the elements of an array

#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];   // Add each element to sum
    }

    printf("Sum of all elements = %d\n", sum);

    return 0;
}


// Q 22 To find the sum of two matrices

#include <stdio.h>

int main() {
    int a[10][10], b[10][10], sum[10][10];
    int r, c, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    // Input first matrix
    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("Enter elements of second matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Add both matrices
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    // Display the sum matrix
    printf("Sum of the two matrices:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}


// Q 23 To write a C program to sort numbers using Selection Sort.

#include <stdio.h>

int main() {
    int arr[100], n, i, j, minIndex, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Selection Sort
    for(i = 0; i < n - 1; i++) {
        minIndex = i;
        
        for(j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    // Display sorted array
    printf("Sorted array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}


// Q 24 To write a C program to sort numbers using Bubble Sort.

#include <stdio.h>

int main() {
    int arr[100], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Bubble Sort
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                // Swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Display sorted array
    printf("Sorted array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

// Q 25 To write a C program to sort numbers using Merge Sort.

#include <stdio.h>

void merge(int arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // Temporary arrays
    int L[n1], R[n2];

    // Copy data to temp arrays
    for(i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for(j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Merge the temp arrays
    i = 0;  
    j = 0;  
    k = left;

    while(i < n1 && j < n2) {
        if(L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of L[]
    while(i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy remaining elements of R[]
    while(j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int left, int right) {
    if(left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);      // Sort left half
        mergeSort(arr, mid + 1, right); // Sort right half
        merge(arr, left, mid, right);   // Merge both halves
    }
}

int main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    mergeSort(arr, 0, n - 1);

    printf("Sorted array:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
