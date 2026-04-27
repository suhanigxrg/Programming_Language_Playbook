// #include<stdio.h>
// int main(){
//     int a;
//     a=10;
//     printf("%d",a);
//     return 0;
// }


// #include <stdio.h>
// int main(){

//     int defined_var;
//     printf("Defined_var: %d\n", defined_var);

//     defined_var = 12;

//     int ini_var = 25;
//     printf("Value of defined_var after assignment: %d\n",defined_var);
//     printf("Value of ini_var: %d", ini_var);
//     return 0;
// }


// #include<stdio.h>

// int globalVar = 100;

// void displayGlobal() {
//     printf("Global variable value: %d\n", globalVar);
// }

// int main() {
//     printf("In main, global variable value: %d\n", globalVar);
//     displayGlobal(); // Access globalVar in another function
//     return 0;
// }


// #include <stdio.h>

// char x = 65; // Global variable (ASCII value for 'A')

// int main() {
//     printf("Value of x as a character: %c\n", x);
//     return 0;
// }


// #include <stdio.h>

// char x = 10; // Global variable

// int main() {
//     printf("Value of x: %d", x);
//     return 0;
// }


// #include <stdio.h>

// char x = 10; // Global variable

// int main() {
//     int x = 20; // Local variable
//     printf("Value of x: %d", x);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     auto int num = 10; // Explicit use of auto
//     printf("Value of num: %d\n", num);
//     return 0;
// }


// #include <stdio.h>

// void function()
// {
//     int x = 10; // local variable (also automatic)
//     auto int y = 20; // automatic variable
//     printf("Auto Variable: %d", y);
// }
// int main()
// {

//     function();
//     return 0;
// }


// #include <stdio.h>

// int main()
// {

//     int x = 10; // local variable (also automatic)
//     auto int y = 20; // automatic variable
//     printf("Auto Variable: %d", y);
//     return 0;
// }


// #include <stdio.h>
//  auto int y = 20; // automatic variable
// int main()
// {

//     int x = 10; // local variable (also automatic)
//     printf("Auto Variable: %d", y);
//     return 0;
// }

// code for exchanging the value of a and b without declaring any third variable
// #include <stdio.h>
// int main() {
//     int a, b;
//     a=10;
//     b=20;
//     a = a + b;
//     b = a - b;
//     a = a - b; 
//     printf("After swapping:\n");
//     printf("a = %d\n", a);
//     printf("b = %d\n", b);
//     return 0;
// }


//Sum of two numbers
// #include <stdio.h>
// int main() {
//     int num1 = 5;
//     int num2 = 10;
//     int sum = num1 + num2;
//     printf("The sum is: %d\n", sum);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     printf("Demonstration of Escape Sequences in C:\n");
//     printf("---------------------------------------\n");

//     // Newline escape sequence
//     printf("This is a line of text.\nThis is another line of text.\n\n");

//     // Tab escape sequence
//     printf("Column1\tColumn2\tColumn3\n");
//     printf("Data1\tData2\tData3\n\n");

//     // Backslash escape sequence
//     printf("This is a backslash: \\\n\n");

//     // Single quote escape sequence
//     printf("It\'s a single-quoted text.\n\n");

//     // Double quote escape sequence
//     printf("\"Hello, World!\" is a common first program text.\n\n");

//     // Bell escape sequence (produces a beep sound on some systems)
//     printf("You might hear a beep sound after this line.\a\n\n");

//     // Carriage return escape sequence
//     printf("Carriage return in action\rCR\n\n");

//     // Printing a percent sign
//     printf("Printing a percent sign: %%\n");

//     return 0;
// }


// #include <stdio.h>
// int main(){
//     printf("\t\t*\n");
//     printf("\t*\t\t*\n");
//     printf("*\t\t*\t\t*\n");
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     printf("Hi, My Name is ABC, I am ABC\"s friend");
//     return 0;
// }


// #include <stdio.h> // For printf()
// #include <stdbool.h> // For boolean data type (bool, true, false)
// // Main Function
// int main() {
//     // Boolean data types declared
//     bool a = true; // 'a' initialized to true
//     bool b = false; // 'b' initialized to false
//     // Printing Boolean values as integers (true = 1, false = 0)
//     printf("True : %d\n", a);
//     printf("False : %d\n", b);
//     return 0;
// }



// #include<stdio.h>
// #include<stdbool.h>
// int main(){
//     bool a=true;
//     bool b=true;
//     bool c=false;
//     bool d= false;
//     int sum;
//     sum= a+b+c+d;
//     printf("%d",sum);
//     return 0;
// }


// #include <stdio.h>
// typedef enum { tuesday, monday } abc;
// int main()
// {
// abc a = monday;
// abc b = tuesday;
// printf("True : %d\n", a);
// printf("False : %d", b);
// return 0;
// }


// #include<stdio.h>
// int main(){
//     float a=1.11;
//     int sum = a+1;
//     printf("%d",sum);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a;
//     int b;
//     float c;
//     float d;
//     printf("Enter an integer number:");
//     scanf("%d",&a);
//     printf("Enter an integer number:");
//     scanf("%d",&b);
//     printf("Enter an float number:");
//     scanf("%f",&c);
//     printf("Enter an float number:");
//     scanf("%f",&d);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a;
//     int b;
//     int c;
//     int d;
//     printf("Enter an integer number:");
//     scanf("%d",&a);
//     printf("Enter an integer number:");
//     scanf("%d",&b);
//     printf("Enter an integer number:");
//     scanf("%d",&c);
//     printf("Enter an integer number:");
//     scanf("%d",&d);
//     int sum;
//     int product;
//     sum=a+b+c+d;
//     product=a*b*c*d;
//     printf("sum is %d\n",sum);
//     printf("product is %d\n",product);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a;
//     printf("enter day(1 or 2):");
//     scanf("%d",&a);

//     switch(a){
//         case 1: printf("number is one\n");
//                 break;
//         case 2: printf("number is two\n");
//                 break;
//         default : printf("Not a valid day!\n");
//     }
//     return 0;

// }
// #include<stdio.h>
//     int main() {
//         int i=0;
//         int sum=0;
//         while(i<=5){
//             sum+=i;
//             i++;
//         }
//         printf("%d \n", sum);
//         return 0;
//     }

///////FUNCTIONS///////////////////////////////////////

/////MATH.H LIBRARY///////


//////SQUARE ROOT OF A NUM///////////
// #include<stdio.h>
// #include<math.h>

// int main()
// {
//     float num,res;
//     printf("Enter a number: ");            //sqrt() in math.h
//     scanf("%f",&num);
//     res=sqrt(num);                      
//     printf("The sqrt of given number is %.2f", res);
//     return 0;
// }


///////////////AREA OF A CIRCLE///////////
// #include<stdio.h>
// #include<math.h>
// int main(){
//     float rad,cir;
//     printf("enter radius: ");
//     scanf("%f",&rad);
//     cir=3.14*rad*rad;
//     printf("The circumference of the circle is %.2f", cir);
//     return 0;

// }


////////POWER OF A NUMBER//////////
// #include<stdio.h>
// #include<math.h>
// int main(){
//     int power;         // Pow() in math.h
//     power= pow(2,3);
//     printf("The power is %d", power);
//     return 0;

// }


// #include<stdio.h>
// #include<math.h>
// int main(){
//     int num, power;
//     printf("enter number:");
//     scanf("%d",&num);
//     for(int i=1;i<=10;i++){
//         power=pow(num,i);
//         printf("%d to the power %d is %d\n",num,i,power);
//     }
//     return 0;
// }


/////////floor() and ceil() function in math.h//////////
// #include<stdio.h>
// #include<math.h>

// int main()
// {
//     float num;
//     int Floor, Ceil;
//     printf("Enter a number: ");          
//     scanf("%f",&num);
//     Floor=floor(num);  
//     Ceil=ceil(num);

//     printf("Floor Value: %d\n", Floor);
//     printf("Ceil Value: %d", Ceil);

//     return 0;
// }



//////CTYPE.H LIBRARY///////

// #include<stdio.h>
// #include<ctype.h>
// int main(){
//     char ch;
//     printf("print a character: ");
//     scanf("%c",&ch);
//     if(isupper(ch)){
//         printf("Uppercase");
//     }                                 ////isupper() and islower() in this library
//     else if(islower(ch)){
//         printf("Lowercase");
//     }
//     return 0;
// }



///////string.h and ctype.h both library/////////
//Ques- string lena user se, agr capital hai to small ho and agr small hai to capital ho...

// #include <stdio.h>
// #include <ctype.h>
// #include <string.h>     //to get the lenth of string using strlen()
// int main()
// {
//     char str[100];
//     printf("enter string: ");
//     scanf("%s",&str);
//     for(int i=0;i<=strlen(str);i++){
//         if(isupper(str[i])){
//             str[i]=tolower(str[i]);
//         }
//         else if(islower(str[i])){
//             str[i]=toupper(str[i]);
//         }
//     }
//     printf("%s",str);
//     return 0;
// }

// #include <stdio.h>

// int fibonacci(int n) {
//     if (n == 0) {
//         return 0;
//     } else if (n == 1) {
//         return 1;
//     } else {
//         return fibonacci(n - 1) + fibonacci(n - 2);
//     }
// }

// int main() {
//     int n;
//     printf("Enter the number of terms: ");
//     scanf("%d", &n);

//     if (n == 0) {
//         printf("0\n");
//     } else {
//         for (int i = 0; i < n; i++) {
//             printf("%d ", fibonacci(i));
//         }
//         printf("\n");
//     }

//     return 0;
// }

// #include <stdio.h>

// int gcd(int a, int b) {
//     if (b == 0)
//         return a;
//     return gcd(b, a % b);
// }

// int main() {
//     int num1, num2;
//     printf("Enter two numbers: ");
//     scanf("%d %d", &num1, &num2);
//     printf("GCD of %d and %d is %d\n", num1, num2, gcd(num1, num2));
//     return 0;
// }


//Array///////
// #include<stdio.h>
// int main(){
//     int a;
//     printf("size of any array:");
//     scanf("%d",&a);
//     int abc[a];
//     for(int i=0;i<a;i++){
//         scanf("%d",&abc[i]);
//     }
//     printf("array is : ");
//     for(int i=0;i<a;i++){
//         printf("%d ",abc[i]);
//     }
//     return 0;
// }


// #include <stdio.h>
// int editDocument(int *document) { // Function gets the address of 'document'
// *document = 100; // Modify the actual value
// }
// int main() {
// int myDoc = 5;
// editDocument(&myDoc); // Passing the address of 'myDoc'
// printf("Edited document value: %d\n", myDoc); // Changed!
// return 0;
// }

// #include<stdio.h>
// int main(){
//     const int a[5]={1,2,3,4,5};
//     int *ptr=a;
//     *ptr=+2;
//     printf("%d\n",*ptr);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int a[10][10], transpose[10][10];
//     int rows, cols, i, j;

//     printf("Enter rows and columns of the matrix: ");
//     scanf("%d %d", &rows, &cols);

//     printf("Enter the elements:\n");
//     for (i = 0; i < rows; i++){
//         for (j = 0; j < cols; j++){
//             scanf("%d", &a[i][j]);
//         }
//     }

//     for (i = 0; i < rows; i++){
//         for (j = 0; j < cols; j++){
//             transpose[j][i] = a[i][j];
//         }
//     }

//     printf("Transposed matrix:\n");
//     for (i = 0; i < cols; i++) {
//         for (j = 0; j < rows; j++){
//             printf("%d ", transpose[i][j]);
            
//         }
//         printf("\n");
//     }

//     return 0;
// }


//////STRUCTURES/////////////////////
///WAY 1//
// #include<stdio.h>
// struct employ{
//     char name[50];
//     int id;
//     int passport;
// } e1, e2;
// int main(){
//     printf("Enter e1 name, id and passportnumber: ");
//     scanf("%s%d%d",e1.name,&e1.id,&e1.passport);
//     printf("Enter e2 name, id and passportnumber: ");
//     scanf("%s%d%d",e2.name,&e2.id,&e2.passport);
//     printf("%s %d %d\n",e1.name,e1.id,e1.passport);
//     printf("%s %d %d",e2.name,e2.id,e2.passport);
// }

//WAY 2///
// #include<stdio.h>
// struct person{
//     char name[50];
//     int age;
// };
// int main(){
//     struct person p1={"Alice",24};
//     struct person p2={"john",36};
//     printf("Name: %s\n",p1.name);
//     printf("Age: %d\n",p2.age);
//     return 0;
// }

//WAY3//
// #include<stdio.h>
// #include<string.h>
// struct person{
//     char name[50];
//     int age;
//     int class;
//     char section;
// };
// int main(){
//     struct person p1;
//     strcpy(p1.name,"suhani");
//     p1.age=19;
//     p1.class=12;
//     p1.section='A';
//     printf("Name: %s\n",p1.name);
//     printf("Age: %d\n",p1.age);
//     printf("class: %d\n",p1.class);
//     printf("section: %c\n",p1.section);
//     return 0;
// }



////qUESTION////- create a structure that has student information-name, id, department, phone no in all 3 ways
// #include<stdio.h>
// struct student{
//     char name[50];
//     int id;
//     char department[50];
//     long int phone;
// } s1;
// int main(){
//     printf("Enter name, id, department and phone number: ");
//     scanf("%s%d%s%ld",s1.name, &s1.id, s1.department, &s1.phone);
//     printf("name: %s \n id: %d\n department: %s\n phone no:%ld",s1.name,s1.id,s1.department,s1.phone);
// }



// #include<stdio.h>
// struct student{
    // char name[50];
    // int id;
    // char department[50];
    // long int phone;
// };
// int main(){
//     struct student p1={"Suhani",1732,"cse",98765110};

    // printf("Name: %s\n",p1.name);
    // printf("Id: %d\n",p1.id);
    // printf("department: %s\n",p1.department);
    // printf("Phone number: %ld\n",p1.phone);
//     return 0;
// }


#include<stdio.h>
#include<string.h>
struct student{
    char name[50];
    int id;
    char department[50];
    long int phone;
};
int main(){
    struct student p1;
    strcpy(p1.name,"suhani");
    p1.id=1732;
    strcpy(p1.department,"cse");
    p1.phone=98765110;
    printf("Name: %s\n",p1.name);
    printf("Id: %d\n",p1.id);
    printf("department: %s\n",p1.department);
    printf("Phone number: %ld\n",p1.phone);
    return 0;
}