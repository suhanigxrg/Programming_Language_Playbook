//Oues 1/////////////////////////////////////////////////////////////////////////////////
// #include<stdio.h>
// int main(){
//     printf("Hello World\n");
//     return 0;
// }

//Ques 2///////////////////////////////////////////////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int age;
//     float salary;
//     char name[50];

//     printf("Enter your name: ");
//     scanf("%s", name);

//     printf("Enter your age: ");
//     scanf("%d", &age);

//     printf("Enter your salary: ");
//     scanf("%f", &salary);

//     printf("Name: %s\n", name);
//     printf("Age: %d\n", age);
//     printf("Salary: %.2f\n", salary);

//     return 0;
// }


//Ques 3//////////////////////////////////////////////////////////////////////////////////////////
// #include<stdio.h>
// int main(){
//     int a,b;
//     int sum;
//     printf("Enter First number: ");
//     scanf("%d",&a);
//     printf("Enter Second number: ");
//     scanf("%d",&b);
//     sum=a+b;
//     printf("Sum of the two number is- %d",sum);
//     return 0;
// }

//Ques 4//////////////////////////////////////////////////////////////////////////////////////////
// #include<stdio.h>
// #include<math.h>
// int main(){
//     float rad;
//     float circumference, area;

//     printf("Enter Radius: ");
//     scanf("%f",&rad);

//     circumference= 2*3.14*rad;
//     area= 3.14*rad*rad;

//     printf("Area of circle is: %.2f\n",area);
//     printf("Circumference of circle is: %.2f",circumference);
    
//     return 0;
// }


//Ques 5////////////////////////////////////////////////////////////////////
// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("Enter First number: ");
//     scanf("%d",&a);
//     printf("Enter Second number: ");
//     scanf("%d",&b);
//     int sum=a+b;
//     int sub=a-b;
//     int multi=a*b;
//     int div=a/b;
//     printf("Sum of the two number is: %d\n",sum);
//     printf("Subtraction of the two number is: %d\n",sub);
//     printf("Multiplication of the two number is: %d\n",multi);
//     printf("Division of the two number is: %d",div);
//     return 0;
// }

//Ques 6/////////////////////////////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     float u, a, t, V;
    
//     printf("Enter initial velocity (u), acceleration (a), and time (t): ");
//     scanf("%f %f %f", &u, &a, &t);

//     V = u + (a * t);
//     printf("V = u + at = %.2f\n", V);

//     return 0;
// }

// #include <stdio.h>
// int main() {
//     float u, a, t, S;
//     printf("Enter initial velocity (u), acceleration (a), and time (t): ");
//     scanf("%f %f %f", &u, &a, &t);
//     S = (u * t) + (0.5 * a * t * t);
//     printf("S = ut + (1/2)at² = %.2f\n", S);
//     return 0;
// }

// #include <stdio.h>
// #include <math.h>
// int main() {
//     float A, B, C, T;
//     printf("Enter values for A, B, and C: ");
//     scanf("%f %f %f", &A, &B, &C);
//     T = (2 * A) + sqrt(B + (9 * C));
//     printf("T = 2A + √(B + 9C) = %.2f\n", T);
//     return 0;
// }

// #include <stdio.h>
// #include <math.h>
// int main() {
//     float b, p, H;
//     printf("Enter values for b and p: ");
//     scanf("%f %f", &b, &p);
//     H = sqrt((b * b) + (p * p));
//     printf("H = √(b² + p²) = %.2f\n", H);
//     return 0;
// }


//Ques 7/////////////////////////////////////////////////////
// #include <stdio.h>
// int main() {
//     int a, b, temp;
//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);
//     temp = a;
//     a = b;
//     b = temp;
//     printf("After swapping: a = %d, b = %d\n", a, b);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a, b;
//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     printf("After swapping: a = %d, b = %d\n", a, b);
//     return 0;
// }


//Ques 8////////////////////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int a, b, c, largest;
    
//     printf("Enter three numbers: ");
//     scanf("%d %d %d", &a, &b, &c);

//     largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

//     printf("Greatest number: %d\n", largest);

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int a, b, c, largest;

//     printf("Enter three numbers: ");
//     scanf("%d %d %d", &a, &b, &c);

//     if (a > b && a > c) 
//         largest = a;
//     else if (b > c) 
//         largest = b;
//     else 
//         largest = c;

//     printf("Greatest number: %d\n", largest);

//     return 0;
// }


//Ques 9///////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     char ch;
    
//     printf("Enter an alphabet: ");
//     scanf(" %c", &ch);

//     switch (ch) {
//         case 'a': case 'e': case 'i': case 'o': case 'u':
//         case 'A': case 'E': case 'I': case 'O': case 'U':
//             printf("Vowel\n");
//             break;
//         default:
//             printf("Consonant\n");
//     }
    
//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int num;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     switch ((num > 0) - (num < 0)) {
//         case 1:
//             printf("Positive\n");
//             break;
//         case -1:
//             printf("Negative\n");
//             break;
//         case 0:
//             printf("Zero\n");
//             break;
//     }

//     return 0;
// }


//Ques 10//////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int n, sum = 0, i = 1;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     while (i <= n) {
//         sum += i;
//         i++;
//     }

//     printf("Sum of first %d natural numbers: %d\n", n, sum);

//     return 0;
// }


//Ques 11////////////////////////////////////////////////////
// #include <stdio.h>
// #include <math.h>

// int main() {
//     int num, originalNum, remainder, result = 0, n = 0, temp;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     originalNum = num;
//     temp = num;

//     for (; temp != 0; temp /= 10)
//         n++;

//     for (temp = num; temp != 0; temp /= 10) {
//         remainder = temp % 10;
//         result += pow(remainder, n);
//     }

//     if (result == originalNum)
//         printf("%d is an Armstrong number.\n", num);
//     else
//         printf("%d is not an Armstrong number.\n", num);

//     return 0;
// }


//Ques12//////////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int num, count = 0, reverse = 0, temp;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     temp = num;

//     while (temp != 0) {
//         count++;
//         reverse = reverse * 10 + temp % 10;
//         temp /= 10;
//     }

//     printf("Number of digits: %d\n", count);
//     printf("Reversed number: %d\n", reverse);

//     return 0;
// }


//Ques 13/////////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int n, a = 0, b = 1, next, i;

//     printf("Enter the number of terms: ");
//     scanf("%d", &n);

//     printf("Fibonacci Series: %d %d", a, b);

//     for (i = 3; i <= n; i++) {
//         next = a + b;
//         printf(" %d", next);
//         a = b;
//         b = next;
//     }

//     printf("\n");
//     return 0;
// }



//Ques 14//////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int i, j;
//     int rows = 6;

//     printf("Pattern (a):\n\n");
//     for(i = 1; i <= rows; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int i, j, space;
//     int rows = 6;

//     printf("Pattern (b):\n\n");
//     for(i = 1; i <= rows; i++) {
//         // Print spaces
//         for(space = 1; space <= rows - i; space++) {
//             printf("  "); // two spaces
//         }
//         // Print stars
//         for(j = 1; j <= i; j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }

//     return 0;
// }




//Ques 15//////////////////////////
// #include <stdio.h>

// int main() {
//     int i, j;
//     int size = 6; // You can change this for a bigger table

//     for(i = 1; i <= size; i++) {
//         for(j = 1; j <= size; j++) {
//             printf("%-4d", i * j);  // %-4d aligns the numbers neatly
//         }
//         printf("\n");
//     }

//     return 0;
// }



//Ques 16///////////////////////////////
// #include <stdio.h>
// #include <math.h>

// int isPrime(int n) {
//     if (n <= 1) return 0;
//     for (int i = 2; i <= n / 2; i++) {
//         if (n % i == 0)
//             return 0;
//     }
//     return 1;
// }

// int isArmstrong(int n) {
//     int temp = n, sum = 0, digits = 0;
//     while (temp > 0) {
//         temp /= 10;
//         digits++;
//     }
//     temp = n;
//     while (temp > 0) {
//         int digit = temp % 10;
//         sum += pow(digit, digits);
//         temp /= 10;
//     }
//     return sum == n;
// }

// int isPerfect(int n) {
//     int sum = 0;
//     for (int i = 1; i < n; i++) {
//         if (n % i == 0)
//             sum += i;
//     }
//     return sum == n;
// }

// int main() {
//     int num;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     if (isPrime(num))
//         printf("%d is a Prime number.\n", num);
//     else
//         printf("%d is not a Prime number.\n", num);

//     if (isArmstrong(num))
//         printf("%d is an Armstrong number.\n", num);
//     else
//         printf("%d is not an Armstrong number.\n", num);

//     if (isPerfect(num))
//         printf("%d is a Perfect number.\n", num);
//     else
//         printf("%d is not a Perfect number.\n", num);

//     return 0;
// }



// Ques 17////////////////////////////////////////

// #include <stdio.h>

// float area(float r) {
//     return 3.14 * r * r;
// }

// float circumference(float r) {
//     return 2 * 3.14 * r;
// }

// int main() {
//     float r;

//     printf("Enter radius: ");
//     scanf("%f", &r);

//     printf("Area = %.2f\n", area(r));
//     printf("Circumference = %.2f\n", circumference(r));

//     return 0;
// }




//Ques 18/////////////////////////////////////////
// #include <stdio.h>

// // Call by value
// void swapByValue(int a, int b) {
//     int temp = a;
//     a = b;
//     b = temp;
//     printf("Inside swapByValue: a = %d, b = %d\n", a, b);
// }

// // Call by reference
// void swapByReference(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main() {
//     int x, y;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &x, &y);

//     printf("\nBefore swap:\n");
//     printf("x = %d, y = %d\n", x, y);

//     swapByValue(x, y);
//     printf("After swapByValue:\n");
//     printf("x = %d, y = %d (no change)\n", x, y);

//     swapByReference(&x, &y);
//     printf("After swapByReference:\n");
//     printf("x = %d, y = %d (values swapped)\n", x, y);

//     return 0;
// }



//Ques 19////////////////////////////////////


//Ques 20////////////////////////////////////
// #include <stdio.h>

// int sumArray(int a[], int n) {
//     int sum = 0;
//     for(int i = 0; i < n; i++)
//         sum += a[i];
//     return sum;
// }

// int main() {
//     int a[100], n, i;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     printf("Enter elements:\n");
//     for(i = 0; i < n; i++)
//         scanf("%d", &a[i]);

//     int total = sumArray(a, n);
//     printf("Sum = %d\n", total);

//     return 0;
// }



//Ques 21////////////////////////////////////

// #include <stdio.h>

// void swap(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main() {
//     int x, y;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &x, &y);

//     printf("Before swap: x = %d, y = %d\n", x, y);

//     swap(&x, &y);

//     printf("After swap: x = %d, y = %d\n", x, y);

//     return 0;
// }

//Ques 22////////////////////////////////////

#include <stdio.h>

int main() {
    int a[10][10], b[10][10], result[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    // Initialize result matrix to 0
    for (i = 0; i < r1; i++)
        for (j = 0; j < c2; j++)
            result[i][j] = 0;

    // Matrix multiplication
    for (i = 0; i < r1; i++)
        for (j = 0; j < c2; j++)
            for (k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];

    printf("Resultant matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }

    return 0;
}

//Ques 23////////////////////////////////////
// #include <stdio.h>

// int main() {
//     int a[10][10], transpose[10][10];
//     int rows, cols, i, j;

//     printf("Enter rows and columns of the matrix: ");
//     scanf("%d %d", &rows, &cols);

//     printf("Enter the elements:\n");
//     for (i = 0; i < rows; i++)
//         for (j = 0; j < cols; j++)
//             scanf("%d", &a[i][j]);

//     // Transpose logic
//     for (i = 0; i < rows; i++)
//         for (j = 0; j < cols; j++)
//             transpose[j][i] = a[i][j];

//     printf("Transposed matrix:\n");
//     for (i = 0; i < cols; i++) {
//         for (j = 0; j < rows; j++)
//             printf("%d ", transpose[i][j]);
//         printf("\n");
//     }

//     return 0;
// }

//Ques 24////////////////////////////////////
// #include <stdio.h>

// int factorial(int n) {
//     if (n == 0 || n == 1)
//         return 1;
//     else
//         return n * factorial(n - 1);
// }

// int main() {
//     int num;
//     printf("Enter a number: ");
//     scanf("%d", &num);

//     if (num < 0)
//         printf("Factorial not defined for negative numbers.\n");
//     else
//         printf("Factorial of %d is %d\n", num, factorial(num));

//     return 0;
// }

//Ques 25////////////////////////////////////

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str1[100], str2[100], temp[100];
//     int choice;

//     while (1) {
//         printf("\n--- String Function Menu ---\n");
//         printf("1. Length of string   ");
//         printf("2. Concatenate strings   ");
//         printf("3. Copy string\n");
//         printf("4. Compare strings    ");
//         printf("5. Reverse string        ");
//         printf("6. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);
//         getchar(); // To consume the newline character

//         switch (choice) {
//             case 1:
//                 printf("Enter a string: ");
//                 gets(str1);
//                 printf("Length: %lu\n", strlen(str1));
//                 break;

//             case 2:
//                 printf("Enter first string: ");
//                 gets(str1);
//                 printf("Enter second string: ");
//                 gets(str2);
//                 strcpy(temp, str1);
//                 strcat(temp, str2);
//                 printf("Concatenated string: %s\n", temp);
//                 break;

//             case 3:
//                 printf("Enter a string to copy: ");
//                 gets(str1);
//                 strcpy(str2, str1);
//                 printf("Copied string: %s\n", str2);
//                 break;

//             case 4:
//                 printf("Enter first string: ");
//                 gets(str1);
//                 printf("Enter second string: ");
//                 gets(str2);
//                 if (strcmp(str1, str2) == 0)
//                     printf("Strings are equal\n");
//                 else
//                     printf("Strings are not equal\n");
//                 break;

//             case 5:
//                 printf("Enter a string: ");
//                 gets(str1);
//                 int len = strlen(str1);
//                 for (int i = 0; i < len / 2; i++) {
//                     char tempChar = str1[i];
//                     str1[i] = str1[len - i - 1];
//                     str1[len - i - 1] = tempChar;
//                 }
//                 printf("Reversed string: %s\n", str1);
//                 break;

//             case 6:
//                 return 0;

//             default:
//                 printf("Invalid choice.\n");
//         }
//     }

//     return 0;
// }


//Ques 26////////////////////////////////////

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[200], substr[50];
//     int count = 0;
//     char *ptr;

//     // Input the main string
//     printf("Enter the main string: ");
//     gets(str);  // Note: gets() is unsafe, but used here for simplicity

//     // Input the substring
//     printf("Enter the substring to find: ");
//     gets(substr);

//     // Find substring using strstr repeatedly
//     ptr = strstr(str, substr);
//     while (ptr != NULL) {
//         count++;
//         ptr = strstr(ptr + 1, substr);  // Move one character ahead
//     }

//     printf("The substring '%s' appears %d times in the string.\n", substr, count);

//     return 0;
// }

//Ques 27////////////////////////////////////
// #include <stdio.h>

// // Recursive function to find sum of digits
// int sumOfDigits(int num) {
//     if (num == 0)
//         return 0;
//     else
//         return (num % 10) + sumOfDigits(num / 10);
// }

// int main() {
//     int number;

//     printf("Enter a number: ");
//     scanf("%d", &number);

//     int result = sumOfDigits(number);

//     printf("Sum of digits = %d\n", result);

//     return 0;
// }

//Ques 28////////////////////////////////////
// #include <stdio.h>

// struct Distance {
//     int feet;
//     int inches;
// };

// int main() {
//     struct Distance d1, d2, sum;

//     // Taking input
//     printf("Enter first distance (feet inches): ");
//     scanf("%d %d", &d1.feet, &d1.inches);

//     printf("Enter second distance (feet inches): ");
//     scanf("%d %d", &d2.feet, &d2.inches);

//     // Adding feet and inches
//     sum.feet = d1.feet + d2.feet;
//     sum.inches = d1.inches + d2.inches;

//     // Convert inches to feet if >= 12
//     if (sum.inches >= 12) {
//         sum.feet += sum.inches / 12;
//         sum.inches = sum.inches % 12;
//     }

//     // Display result
//     printf("Total Distance = %d feet %d inches\n", sum.feet, sum.inches);

//     return 0;
// }

//Ques 29////////////////////////////////////
// #include <stdio.h>

// // Define a structure for complex numbers
// struct Complex {
//     float real;
//     float imag;
// };

// int main() {
//     struct Complex c1, c2, sum;

//     // Taking input for first complex number
//     printf("Enter first complex number (real and imaginary part): ");
//     scanf("%f %f", &c1.real, &c1.imag);

//     // Taking input for second complex number
//     printf("Enter second complex number (real and imaginary part): ");
//     scanf("%f %f", &c2.real, &c2.imag);

//     // Adding real and imaginary parts
//     sum.real = c1.real + c2.real;
//     sum.imag = c1.imag + c2.imag;

//     // Display result
//     printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);

//     return 0;
// }

//Ques 30////////////////////////////////////
// #include <stdio.h>

// struct Employee {
//     int id;
//     char name[50];
//     float salary;
// };

// int main() {
//     struct Employee emp[5];
//     int i;

//     for (i = 0; i < 5; i++) {
//         printf("\nEmployee %d\n", i + 1);
//         printf("ID: "); scanf("%d", &emp[i].id);
//         printf("Name: "); scanf(" %[^\n]", emp[i].name);
//         printf("Salary: "); scanf("%f", &emp[i].salary);
//     }

//     printf("\n--- Employee Summary ---\n");
//     for (i = 0; i < 5; i++) {
//         printf("ID:%d Name:%s Salary:%.2f\n", emp[i].id, emp[i].name, emp[i].salary);
//     }

//     return 0;
// }


//Ques 31////////////////////////////////////
// #include <stdio.h>
// #include <string.h>

// int main() {
//     FILE *file = fopen("input.txt", "r");
//     FILE *temp = fopen("temp.txt", "w");
//     char find[50], replace[50], word[50];
//     int count = 0;

//     printf("Enter word to find: ");
//     scanf("%s", find);
//     printf("Enter replacement word: ");
//     scanf("%s", replace);

//     if (!file || !temp) {
//         printf("File error.\n");
//         return 1;
//     }

//     while (fscanf(file, "%s", word) != EOF) {
//         if (strcmp(word, find) == 0) {
//             fprintf(temp, "%s ", replace);
//             count++;
//         } else {
//             fprintf(temp, "%s ", word);
//         }
//     }

//     fclose(file);
//     fclose(temp);

//     remove("input.txt");
//     rename("temp.txt", "input.txt");

//     printf("Total replacements: %d\n", count);
//     return 0;
// }
