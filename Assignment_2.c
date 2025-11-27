/* 
Q1. Write a program to accept marks of five subjects, calculate total and percentage, and
display the grade according to the following conditions:
 90–100 → Grade A+
 80–89 → Grade A
 70–79 → Grade B
 60–69 → Grade C
 50–59 → Grade D
 Below 50 → Fail
*/

#include <stdio.h>

int main() {
    float s1, s2, s3, s4, s5, total, percentage;

    // Input marks
    printf("Enter marks of 5 subjects:\n");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);

    // Calculate total and percentage
    total = s1 + s2 + s3 + s4 + s5;
    percentage = (total / 500) * 100;

    // Display results
    printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    // Determine Grade
    if(percentage >= 90 && percentage <= 100)
        printf("Grade: A+\n");
    else if(percentage >= 80)
        printf("Grade: A\n");
    else if(percentage >= 70)
        printf("Grade: B\n");
    else if(percentage >= 60)
        printf("Grade: C\n");
    else if(percentage >= 50)
        printf("Grade: D\n");
    else
        printf("Grade: Fail\n");

    return 0;
}


/*
Q2. Write a program to input the number of electricity units consumed and calculate the bill
according to the given rules:
 Up to 100 units → ₹1.5/unit
 101–200 units → ₹2.5/unit
 201–300 units → ₹4/unit
 Above 300 units → ₹5/unit
 Add 10% surcharge if total bill exceeds ₹1000
*/

#include <stdio.h>

int main() {
    int units;
    float bill = 0;

    // Input units
    printf("Enter the number of electricity units consumed: ");
    scanf("%d", &units);

    // Calculate bill based on slabs
    if(units <= 100) {
        bill = units * 1.5;
    }
    else if(units <= 200) {
        bill = (100 * 1.5) + (units - 100) * 2.5;
    }
    else if(units <= 300) {
        bill = (100 * 1.5) + (100 * 2.5) + (units - 200) * 4.0;
    }
    else {
        bill = (100 * 1.5) + (100 * 2.5) + (100 * 4.0) + (units - 300) * 5.0;
    }

    // Add surcharge if bill > 1000
    if(bill > 1000) {
        bill = bill + (0.10 * bill);  // 10% surcharge
    }

    // Display final bill
    printf("Total Electricity Bill: ₹%.2f\n", bill);

    return 0;
}

/* 
Q3. Write a program to check whether a given year is a leap year or not using nested if
statements.
(Hint: A year is leap if divisible by 4, but not by 100, except if divisible by 400.)
*/

#include <stdio.h>

int main() {
    int year;

    // Input year
    printf("Enter a year: ");
    scanf("%d", &year);

    // Using nested if to check leap year
    if (year % 4 == 0) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                printf("%d is a leap year.\n", year);
            } else {
                printf("%d is not a leap year.\n", year);
            }
        } else {
            printf("%d is a leap year.\n", year);
        }
    } else {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}


/* 
Q4. Write a program to check whether the entered sides form a valid triangle.
If valid, further check and display whether the triangle is Equilateral, Isosceles, or Scalene.
*/

#include <stdio.h>

int main() {
    float a, b, c;

    // Input three sides
    printf("Enter three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);

    // Check validity using triangle inequality rule
    if (a + b > c && a + c > b && b + c > a) {
        printf("It is a valid triangle.\n");

        // Check type of triangle
        if (a == b && b == c) {
            printf("The triangle is Equilateral.\n");
        }
        else if (a == b || b == c || a == c) {
            printf("The triangle is Isosceles.\n");
        }
        else {
            printf("The triangle is Scalene.\n");
        }
    }
    else {
        printf("The sides do NOT form a valid triangle.\n");
    }

    return 0;
}


/* 
Q5. Write a program to input a character and check whether it is:
 Alphabet (uppercase/lowercase)
 Digit
 Special character
Using Switch Case
*/

#include <stdio.h>

int main() {
    char ch;

    // Input a character
    printf("Enter a character: ");
    scanf("%c", &ch);

    // Switch case based on ASCII ranges
    switch ( (ch >= 'A' && ch <= 'Z') ? 1 :
             (ch >= 'a' && ch <= 'z') ? 2 :
             (ch >= '0' && ch <= '9') ? 3 : 4 ) {

        case 1:
        case 2:
            printf("It is an Alphabet.\n");
            break;

        case 3:
            printf("It is a Digit.\n");
            break;

        case 4:
            printf("It is a Special Character.\n");
            break;
    }

    return 0;
}


/* 
Q6. Write a program to input three integers and display whether they can represent the sides of
a right-angled triangle using nested if statements.
(Hint: Use Pythagoras theorem)
*/

#include <stdio.h>

int main() {
    int a, b, c;

    // Input three sides
    printf("Enter three sides: ");
    scanf("%d %d %d", &a, &b, &c);

    // Using nested if to check right-angled condition
    if (a > 0 && b > 0 && c > 0) {

        // Check if a is the largest side
        if (a > b && a > c) {
            if (a * a == b * b + c * c)
                printf("It is a Right-Angled Triangle.\n");
            else
                printf("Not a Right-Angled Triangle.\n");
        }

        // Check if b is the largest side
        else if (b > a && b > c) {
            if (b * b == a * a + c * c)
                printf("It is a Right-Angled Triangle.\n");
            else
                printf("Not a Right-Angled Triangle.\n");
        }

        // Check if c is the largest side
        else {
            if (c * c == a * a + b * b)
                printf("It is a Right-Angled Triangle.\n");
            else
                printf("Not a Right-Angled Triangle.\n");
        }
    }
    else {
        printf("Invalid side lengths!\n");
    }

    return 0;
}


/* 
Q7. Write a program to input a date (day, month, year) and check whether the date is valid or
invalid
*/

#include <stdio.h>

int main() {
    int day, month, year, maxDays;

    // Input date
    printf("Enter day, month, and year: ");
    scanf("%d %d %d", &day, &month, &year);

    // Check valid year
    if (year >= 1) {

        // Check valid month
        if (month >= 1 && month <= 12) {

            // Determine number of days in the given month
            if (month == 1 || month == 3 || month == 5 || month == 7 || 
                month == 8 || month == 10 || month == 12) {
                maxDays = 31;
            }
            else if (month == 4 || month == 6 || month == 9 || month == 11) {
                maxDays = 30;
            }
            else {  
                // February → check leap year
                if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
                    maxDays = 29;
                else
                    maxDays = 28;
            }

            // Check valid day
            if (day >= 1 && day <= maxDays) {
                printf("The date is VALID.\n");
            } else {
                printf("Invalid date! Day is out of range.\n");
            }
        }
        else {
            printf("Invalid date! Month must be between 1 and 12.\n");
        }
    }
    else {
        printf("Invalid date! Year must be positive.\n");
    }

    return 0;
}


/* 
Q8. Write a program to calculate Net Salary of an employee based on the following:
 Input basic salary
 DA = 40% of basic, HRA = 20% of basic, PF = 12% of basic
 If salary ≥ ₹50000, apply 10% income tax deduction
Display gross and net salary
*/

#include <stdio.h>

int main() {
    float basic, DA, HRA, PF, gross, net, tax = 0;

    // Input basic salary
    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    // Calculate allowances and deductions
    DA = 0.40 * basic;     // 40% DA
    HRA = 0.20 * basic;    // 20% HRA
    PF = 0.12 * basic;     // 12% PF

    // Gross Salary
    gross = basic + DA + HRA;

    // Income tax condition
    if (basic >= 50000) {
        tax = 0.10 * gross;   // 10% of gross salary
    }

    // Net Salary
    net = gross - PF - tax;

    // Display results
    printf("Gross Salary = ₹%.2f\n", gross);
    printf("PF Deduction = ₹%.2f\n", PF);
    printf("Income Tax = ₹%.2f\n", tax);
    printf("Net Salary = ₹%.2f\n", net);

    return 0;
}


/* 
Q9. Write a program to input a year and a month number, then print how many days are in that
month, considering leap year logic.
*/

#include <stdio.h>

int main() {
    int year, month, days;

    // Input year and month
    printf("Enter year: ");
    scanf("%d", &year);

    printf("Enter month number (1-12): ");
    scanf("%d", &month);

    // Check month and assign days
    if (month >= 1 && month <= 12) {

        if (month == 1 || month == 3 || month == 5 || month == 7 ||
            month == 8 || month == 10 || month == 12) {
            days = 31;
        }
        else if (month == 4 || month == 6 || month == 9 || month == 11) {
            days = 30;
        }
        else {  
            // February → apply leap year logic
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
                days = 29;
            else
                days = 28;
        }

        printf("Number of days = %d\n", days);
    }
    else {
        printf("Invalid month! Please enter between 1 and 12.\n");
    }

    return 0;
}


/* 
Q10. Write a program to input an employee’s age, gender, and years of experience, and check eligibility
for promotion as per given conditions:
 Age > 30 and experience ≥ 5 → “Eligible”
 Age < 30 but experience ≥ 8 → “Eligible under fast track”
*/

#include <stdio.h>

int main() {
    int age, experience;
    char gender;

    // Input details
    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter gender (M/F): ");
    scanf(" %c", &gender);   // space before %c to avoid input buffer issues

    printf("Enter years of experience: ");
    scanf("%d", &experience);

    // Check eligibility
    if (age > 30 && experience >= 5) {
        printf("Eligible for Promotion\n");
    }
    else if (age < 30 && experience >= 8) {
        printf("Eligible under Fast Track Promotion\n");
    }
    else {
        printf("Not Eligible for Promotion\n");
    }

    return 0;
}

/* 
Q11. Write a program to check if a person can donate blood:
 Age ≥ 18 and ≤ 60
 Weight ≥ 50 kg
 If all conditions satisfied → “Eligible to donate blood”
 Otherwise → Display reason for ineligibility
*/

#include <stdio.h>

int main() {
    int age;
    float weight;

    // Input age and weight
    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter weight (in kg): ");
    scanf("%f", &weight);

    // Check eligibility
    if (age >= 18 && age <= 60) {
        if (weight >= 50) {
            printf("Eligible to donate blood.\n");
        } else {
            printf("Not eligible: Weight is less than 50 kg.\n");
        }
    } else {
        if (age < 18)
            printf("Not eligible: Age is below 18.\n");
        else
            printf("Not eligible: Age is above 60.\n");
    }

    return 0;
}


/* 
Q12. Write a program to simulate an ATM login system:
 Input correct PIN (predefined)
 If correct, ask for transaction type (withdraw, deposit, check balance) using nested if
 If incorrect, show “Access Denied.”
*/

#include <stdio.h>

int main() {
    int pin, choice, amount;
    int balance = 5000;        // Initial balance
    int correctPIN = 1234;     // Predefined PIN

    // Step 1: Input PIN
    printf("Enter your PIN: ");
    scanf("%d", &pin);

    // Step 2: Check PIN
    if (pin == correctPIN) {
        printf("Login Successful!\n");

        // Step 3: Ask for transaction type
        printf("\nSelect Transaction Type:\n");
        printf("1. Withdraw\n");
        printf("2. Deposit\n");
        printf("3. Check Balance\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        // Step 4: Nested if for transaction
        if (choice == 1) {
            // Withdraw
            printf("Enter amount to withdraw: ");
            scanf("%d", &amount);

            if (amount <= balance) {
                balance -= amount;
                printf("Withdrawal Successful!\n");
                printf("Remaining Balance: %d\n", balance);
            } else {
                printf("Insufficient Balance.\n");
            }
        }
        else if (choice == 2) {
            // Deposit
            printf("Enter amount to deposit: ");
            scanf("%d", &amount);

            balance += amount;
            printf("Deposit Successful!\n");
            printf("Updated Balance: %d\n", balance);
        }
        else if (choice == 3) {
            // Check Balance
            printf("Your Balance: %d\n", balance);
        }
        else {
            printf("Invalid Transaction Type.\n");
        }
    }
    else {
        printf("Access Denied.\n");
    }

    return 0;
}
