/*THIS IS OUR BY DEFAULT CODE IN C LANGUAGE JO HAM HMESHA LIKHTE HAI
 #include<stdio.h>
 int main() {
    
     return 0;
 }
*/

   

/*////////////////////VARIABLES/////////////////////

SOME POINTS TO BE NOTED ABOUT VARIABLES- 
 a) Variables are case sensitive(mtlb ki Age and age are both different)
 b)1st character should be "_" or alphabet. and also no other symbol except'_'.
 c)no comma or blank space allowed
*/



/*///////////////////DATATYPE//////////////////////
 its is ki aap kis type ka data store kr re hai jese char int float, and har ye type ek specifice memory consume krtahai
 3 main data types are int, float, char */

/* #include<stdio.h>
   int main(){
       int number=24;
       char star='*';// meaningfull name should be given always
       int _age=22;
       float pi=3.14;
       int final_price=299;//space nhi aa skti, '_' use hoga
       return 0;
     }  
*/



/*////////////////////////CONSTANTS///////////////////
Values that dont change(fixed)
Types- integer const.-1,2,3,0,-1,-3
       real const.- 1.0,2.0,3.14,-2.4
       character const.- 'a','b','A','#','&'  
*/



/*/////////////////////KEYWORDS//////////////////////
reserved words that have special meaning to the compiler
THERE ARE 32 KEYWORDS IN C
*/



/*///////////////////COMMENTS//////////////////////
//TYPE 1- This is a single line comment.
/*TYPE 2- This is a
Multi-line Comment*/



/*//////////////////OUTPUT/////////////////////////
prinf command is used to print something on the console...
//printf("Hello World") 

for a new line in printf command we can use \n to print in a new line on console.
//printf("hello\nSuhani")

//#include<stdio.h>
  int main(){
      int age=22;   // hamne 3 variable define kiye integer(digit), character, float(real number)
      char star="*";
      float pi= 3.14;
      printf("Age is %d",age); // kisi digit(int) ko print kranne k liye ham us place par %d likhte hai and string k bahr comma k baad us variable kaa naam. this is a basic format to print any digit
      printf("star is %c",star); // same is for a character we wriye %c
      printf("pi is %f",pi); // same is for any real no. we write %f
    }
*/



/*//////////////////INPUT/////////////////////////
we use scanf toget any input from the user.
inside inverted commas, %d is the type of data we need from user,here %d represent integer type data....
//scanf("%d",&age); uske baad ham & likhte hai(its the format of taking input) and & k baad we write the name of variable in which we store the data

//EXAMPLE
#include<stdio.h>
int main(){
    int age;
    printf("enter age:");
    scanf("%d",age);
    printf("age is %d\n",age);
    return 0;
}
*/



/*/////////////////EXAMPLES////////////////////////
EX-1(SUM OF TO NUMBERS)
// #include<stdio.h>
// int main() {
//     int a, b;
//     printf("enter a");
//     scanf("%d", &a);

//     printf("enter b");
//     scanf("%d", &b);

//     int sum = a + b;
//     printf("sum is %d", sum);
//     return 0;
// }

EX-2(AREA OF SQUARE)
#include<stdio.h>
int main() {
    float side;
    printf("enter side");
    scanf("%f", &side);
    printf("area is %f", side*side);
    return 0;
}

EX-3(AREA OF A CIRCLE)
#include<stdio.h>
int main() {
    float radius;
    printf("enter radius");
    scanf("%f", &radius);
    printf("area is %f", 3.14 * radius * radius);
    return 0;
}
*/



/*////////////////INSTRUCTIONS///////////////////////
there are 3 types of instruction-
1)TYPE DECLARTION INSTRUCTIONS- we have to declare the variable before using it

    //int a=b=c=1;  (this is invalid kyunki kyuki compiler ko pta hi nhi hai ki b and c kya hai... ye ek vale a ko assign hui hai)

    //int a,b,c;
    a=b=c=1;      (this is a correct way)

    //int a=1,b;    (this is correct kyunki isme do variable bane, a ko value 1 mili, and b khali hai)

    //int a,b;
    int x,y=a*b;   (isme jo a*b ki value hai vo sirf y ko assign hogi x ko nhi, x variable sirf declare hua hai)


2)ARITHMETIC INSTRUCTIONS-
    jo single variable hai that should be on LHS, and the operation should be on RHS.//int a=b*c;
    //#include<stdio.h>
    int main(){
        int a=3,b=6, c=5, d=-7;
        int sum=a+b;
        int mul=a*b;
        int sub=a-b;
        int div=b/a;
        int modulo=c%a;//----------(THIS % SIGN RETURNS US THE REMAINDER VALUE that is 2)
        int modulo_1=d%a;//----------(RETURNS US THE REMAINDER VALUE that is -1)

        printf("%d",sum);
        printf("%d",mul);
        printf("%d",sub);
        printf("%d",div);
        return 0;
    }
  //Question//- 1.9999 is given to btao c compiler iska integer form mein kya result dega..
    ans- c compiler will show an error kyuki float ka sizee bada(2bytes) hota hai and digit ka chota(1 bytes). so kisi badi vale ko chote mein
        store krana is not possible.
        par agr ham explicitly jabrdsti convert krana chahe to hame (int) lgana padegaa
    
    #include<stdio.h>
    int main(){
        int a= (int)1.9999;
        printf("%d",a);
        return 0;            (iska result we will get 1.... jitna bhi no. of decimal ho compiler usko totally remove krdegaa)
        }

  //OPERATOR PRECEDANCE(the order of most valuable operator to the least valuable operator)
    _______  * , / , %   (jab ques mein 2 operator same precedance k ho tab jo pehle aata hai vo pehle solve kro)
    _______    + , -
    _______      =
    ex- 4+9*10 = 4+90 = 94
    ex- 4*3/6*2 = 12/6*2 = 2*2 = 4 (isme teeno same precedance k the to jo pehle aya use pehle solve kiya)
    ex- 5*(4/2)*4 = 5*2*4 = 10*4 = 40 (bracket vala sabse pehle solve hogaa)


3)CONTROL INSTUCTIONS- use to determine the flow of program
    Type- a) Sequence control- flow upr se niche step wise
        b) Decision control- if/else ka use hoga
        c) loop control- for while ka use hoga
        d) case control
*/

 

/*///////////////////OPERATORS/////////////////////
Types- a)Arithmetic Operators- *,/,%,  +,-
       b)Relational Operators- ==, >,>=, <,<=, !=
       c)Logical Operators- &&(and)- Ek bhi false to answer false(0), sare true to answer true(1)
                            ||(or)- Ek bhi true to answer true(1), sare false to answer false(0)
                            !(not)- agr true(1) and to false(0) krdega and,vice versa
       d)Bitwise Operators
       e)Assignment Operators- =, +=, -=, /=, *=, %=  (a=a+b or a+=b)this is the same thing. its just a shortcut operator
       f)Bitwise Operators
       

///OPERATOR PRECEDANCE//////////
_______       !
_______   * , / , %  
_______     + , -
_______ >, >= , < , <=
_______    == , !=
_______       &&
_______       ||
_______       =

*/



/*//////////////////CONDITIONAL STATEMENT/////////
types-
1) if/else - 
    if(condition){
      //do something if TRUE     //COMPULSARY BLOCK
    }
    else if(condition 2){
      //do something if 1st is FALSE & 2nd is TRUE    //NOT COMPULSARY- THIS LIKE IF MORE THAN ONE CONDITION ARETHERE
    }
    else{
      //do something if FALSE       //COMPULSARY
    }

    Example- #include<stdio.h>
            int main(){
                int age;
                printf("enter age : ");
                scanf("%d", &age);
            
                if (age>18){
                    printf("adult \n");
                    printf("they can vote \n");
                    printf("they can drive \n");
                    }
                else {
                    printf("Not adult \n")
                    }
                return 0;
            }
2)Terary Operator-
    Condition?doSomething if True:doSomething if FALSE;
              |                  |
            check krta hai       nahi to 
   Example- #include<stdio.h>
            int main(){
                int age;
                printf("Enter age: ");
                scanf("%d", &age);
                age>=18 ? printf("adult\n"):printf("not adult\n");
                return 0;
            }
3)SWITCH-
    switch(number){ 
    case C1: //do something 
            break;
    case C2: //do something
            break;
    default: //do something}

  Properties-a) Cases can be in any order
             b)Nested switch are allowed

   Example- #include<stdio.h>
            int main() {
                int day; //1-mon, 2-tue, 3-wed.....}
                printf("enter day(1-7):");
                scanf("%d",&day);

                switch(day){
                    case 1: printf("monday\n");
                            break;
                    case 2: printf("tuesday\n");
                            break;
                    case 3: printf("Wednesday\n");
                            break;
                    case 4: printf("Thursday\n");
                            break;
                    case 5: printf("Friday\n");
                            break;
                    case 6: printf("Saturday\n");
                            break;
                    case 7: printf("Sunday\n");
                            break;
                    default : printf("Not a valid day!\n")
                }
                return 0;
            }
*/



/*/////////////////EXAMPLES///////////////
1)-WAP to give grades to the student- marks<30 is C
                                      30<= marks<70 is B
                                      70<=marks<90 is A
                                      90<=marks<=100 is A+
CODE-
    #include<stdio.h>
    int main(){
        int marks;
        printf("Enter Marks :");
        scanf("%d",&marks);

        if (marks<30){
            printf("Grade is C\n");
        }
        else if (marks>=30 && marks<70){
            printf("Grade is B\n");
        }
        else if (marks>=70 && marks<90){
            printf("Grade is A\n");
        }
        else if (marks>=90 && marks<=100){
            printf("Grade is A+\n");
        }
        return 0;
    }
2)- WAP to check if the character is uppercase or lower case

code-
    #include<stdio.h>
    int main(){
        int ch;
        printf("Enter Character :");
        scanf("%d",&ch);

        if (ch>='A; && ch<='Z'){
            printf("Upper case\n");
        }
        else if (ch>='a' && ch<='z'){
            printf("Lower case\n");
        }
        else{
            printf("Not a Alphabet\n");
        }
        return 0;
    }
*/



/*///////////////LOOP/////////////////
types-
1)FOR LOOP-
        for(initialisation;condition;updation){
        //do smoething
        }
  Example1- 
        #include<stdio.h>
        int main() {
            for(int i=1; i<=5; i+=1){
                printf("hello world\n"); //5 baar helloworld print hoga
            }
            return 0;
        }
  Example2-
        #include<stdio.h>
        int main() {
            for(int i=1; i<=5; i+=1){
                printf("%d \n",i); //1-5 print hoga
            }
            return 0;
        }

//INCREMENT OPERATOR
++i(pre increment)
i++(post increment)
--i(pre decrement)
i--(post decrement)

EX1- 
    #include<stdio.h>
    int main() {
        int i=1;
        printf("%d \n",i++); //pehle use then increase
        printf("%d \n", i);
        return 0;
    }
EX2-
    #include<stdio.h>
    int main() {
        int i=1;
        printf("%d \n",++i); //pehle increase then use
        printf("%d \n", i);
        return 0;
    }

EX3-
    #include<stdio.h>
    int main() {
        int i=1;
        printf("%d \n",--i); //pehle decrease then use
        printf("%d \n", i);
        return 0;
    }

EX4-
    #include<stdio.h>
    int main() {
        int i=1;
        printf("%d \n",i--); //pehle use then decrease
        printf("%d \n", i);
        return 0;
    }

EX5-
    #include<stdio.h>
    int main() {
        for(float i=1.0; i<=5.0; i++){
        printf("%f \n", i);
        }
        for(char i='a'; i<='b'; i++){
        printf("%c \n", i);
        }
        return 0;
    }

2)WHILE LOOP- 
            while(condition){
            //do something
            }
EX1-
    #include<stdio.h>
    int main() {
        int i=5;
        while(i<=5){
        printf("%d \n", i);
        i++;
        }
        return 0;
    }

EX-2- WAP to print no.s from 0 to n, if n is given by user
#include<stdio.h>
int main(){
    int n;
    printf("Enter number : ");
    scanf("%d",&n);
    int i=1;
    while(i<=n){
        printf("%d \n",i);
        i++;
    }
    return 0;
}


3) DO WHILE LOOP- 
                do{
                //do something
                }while(condition);
EX1-
    #include<stdio.h>
    int main(){
        int i=5;
        do{
        printf("%d\n",i);
        i--;
        } while(i>=1);

        return 0;
    }

EX-2-print sum of first n natural numbers also print them is reverse
#include<stdio.h>
int main(){
    int n; 
    printf("Enter number : ");
    scanf("%d",&n);
    int sum=0;
    for(int i=1; i<=n; i++){
        sum= sum+i;
    }
    printf("sum is %d",sum);

    for(int i=n; i>=1; i--){
        printf("%d \n",i);
    }
    return 0;
}

EX-3-print table of number input by user
#include<stdio.h>
int main(){
    int n;
    printf("Enter number : ");
    scanf("%d",&n);
    int i=1;
    for(i=1;i<=10;i++){
        printf("%d \n", n*i);
    }
    return 0;
}

//////BREAK STATEMENT-exit the loop

#include<stdio.h>
int main(){
    for(int i=1;i<=5;i++){   //jese hi i ki valuse 3 hogi loop vahi par stop ho jayegi and aage nhi badhegi
        if(i==3){
            break;
        }
        printf("%d \n", i);
    }
    printf("end");
    return 0;
}
EX4-Keep taking numbers as input from user until user enters an odd number
#include<stdio.h>
int main(){
    int n;
    do{
        printf("Enter number :");
        scanf("%d",&n);
        printf("%d\n",n);

        if(n%2!=0){
            break;
        }
    } while(1);
    printf("thanku");
    return 0;
}

EX-5- Keep taking numbers as input from user untill user enters a number which is multiple of 7
#include<stdio.h>
int main(){
    int n;
    do{
        printf("Enter number :");
        scanf("%d",&n);
        printf("%d\n",n);

        if(n%7==0){
            break;
        }
    } while(1);
    printf("thanku");
    return 0;;
}

//////CONTINUE STATEMENT-skip to next iteration

#include<stdio.h>
int main(){
    for(int i=1;i<=5; i++){
        if(i==3){
            continue;
        }
        printf("%d \n",i);
    }
    return 0;
}

//EX6-print all the number from 1 to 10 except 6
#include<stdio.h>
int main(){
    int i;
    for (i=1;i<=10;i++){
        if(i==6){
            continue;
        }
        printf("%d\n",i);
    }
    return 0;
}
//EX7- Print all the odd number from 5 to 50
#include<stdio.h>
int main(){
    int i;
    for (i=5;i<=50;i++){
        if(i%2==0){
            continue;
        }
        printf("%d\n",i);
    }
    return 0;
}

EX8- Print Factorial of number n
#include<stdio.h>
int main(){
    int i;
    int n;
    int fact=1;
    printf("enter number:");
    scanf("%d",&n);
    for (i=1;i<=n;i++){
        fact = fact*i;
    }
    printf("factorial: %d\n",fact);
    
    return 0;
}

EX9- print reverse of the table for a number n
#include<stdio.h>
int main(){
    int i;
    int n;
    printf("enter number:");
    scanf("%d",&n);
    for (i=10;i>=1;i--){
        printf("%d \n",i*n);
    }
    
    return 0;
}

EX-10- calculate the sum of all numbers between 5 to 50 including both 5 and 50
#include<stdio.h>
int main(){
    int i;
    int sum=0;
    for (i=5;i<=50;i++){
        sum=sum+i;
    }
    printf("%d \n",sum);
    return 0;
}

*/



/*///////////////FUNCTIONS/////////////
-function is a block of code that performs particular task.It takes argument, do work and return result.
-It can be used multiple time and icrease code reusability.



/////WAY1/////
#include<stdio.h>
void printHello() {   //Function defined
    printf("Hello World");    //function defination
}
//ya to function variable ko shuru mein define krke jab mrji defination baad mein likho, but agr aap function variable pehle define nhi kr rahe to hmesha variable define, call krne se pehle krna hai
int main(){
    printHello();  //Function calling
    printHello();  //2 baar hello world print hoga
    return 0;
}



////WAY2////- calling k pehle hi ek baar define krdiya ab defination chahe calling k baad likho ya pehle ek hi baat hai
#include<stdio.h>

void printHello();  // Function defined

int main(){
    printHello();  //Function calling
    printHello(); 
    return 0;
}
void printHello() {  
    printf("Hello World");    //function defination
}



EX-1- Write a function that prints namaste if the user is indian and bonjour if the user is french
#include<stdio.h>
void Indian() {
    printf("Namaste\n");
}
void French(){
    printf("Bonjour\n");
}
int main(){
    printf("Enter f for french and i for indian:");
    char ch;
    scanf("%c",&ch);
    
    if(ch=='i'){
        Indian();
    }
    else if(ch=='f'){
        French();
    }
    else{
        printf("Enter the valid country");
    }
    return 0;
}


EX2- Sum of two numbers

#include<stdio.h>
int sum(int a, int b);
int main(){
    int a,b;
    printf("Enter first number: \n");
    scanf("%d",&a);
    printf("Enter second number: \n");
    scanf("%d",&b);

    int s=sum(a,b);
    printf("Sum is %d",s);
    return 0;
}
int sum(int a, int b){
    return a+b;
}

EX3-Table of a number
#include<stdio.h>
void printTable(int n);
int main(){
    int n;
    printf("Enter number: \n");
    scanf("%d",&n);

    printTable(n);
    return 0;
}
void printTable(int n){
    for(int i=1;i<=10;i++){
        printf("%d*%d=%d \n",n,i,i*n);
    }
}

EX-3-
#include<stdio.h>
void CalculatePrice(float value){
    value+=(0.18*value);
    printf("Final price is: %f",value);
}
int main(){
    float value=100.0;
    CalculatePrice(value);
    return 0;
}

EX4- use a library to get the power square of any number
#include<stdio.h>
#include<math.h>  // it is a library containing pow function
int main(){
    int n=4;
    printf("%f",pow(n,2)); // pehle number likhenge fr vo vala jiski power mein leke jana hai
    return 0;
}
EX5- Write function to calculate area of a square, a circle and a rectangle.
#include<stdio.h>
void areaSquare(int side){
    int a;
    a= side*side;
    printf("area of square is %d \n",a);
}
void areaCircle(int rad){
    int a;
    a= 3.14*rad*rad;
    printf("area of circle is %d \n",a);
}
void areaRectangle(int x, int y){
    int a;
    a= x*y;
    printf("area of rectangle is %d \n",a);
}
int main(){
    int rad,side,x,y;
    printf("Enter radius: \n");
    scanf("%d",&rad);
    printf("Enter side of square: \n");
    scanf("%d",&side);
    printf("Enter length: \n");
    scanf("%d",&x);
    printf("Enter breadth: \n");
    scanf("%d",&y);

    areaSquare(side);
    areaRectangle(x,y);
    areaCircle(rad);
    return 0;
}

*/



/*///////////////RECURSION//////////////
when a function calls itself, its called recursion

EX- print "hello world" 5 times.
#include<stdio.h>
void printHW(int count);
int main(){
    printHW(5);
    return 0;
}
void printHW(int count){
    if(count==0){
        return;
    }
    else {
        printf("Hello World \n");
        printHW(count-1);    //function ne 5 baar khud hi ko call lagaya 
    }    // pehle n=5 tha hello world print hua and 5-1=4 ab n==4 pe call hua and so on
}


EX2-Sum of first n natural numbers
#include<stdio.h>
int sum(int n);
int main(){
    printf("sum is %d",sum(5));
    return 0;
}
int sum(int n){
    int sum1;
    if(n==1){
        return 1;
    }
    else{
        sum1= sum(n-1)+n;
    }
    return sum1;
}


EX3- factorial of n
#include<stdio.h>
int fact(int n){
    int factorial;
    if(n==0 || n==1){
        return 1;
    }
    else{
        factorial= fact(n-1)*n;
    }
    return factorial;
}
int main(){
    int n=5;
    printf("Factorial of %d is %d",n,fact(n));
    return 0;
}

/////////////////////////////EXAMPLES////////////////////////////////

EX1- Write a function to convert celcius to fahrenheit(FUNCTION)
#include<stdio.h>
float convertTemp(float celsius);
int main() {
    float far = convertTemp (37);
    printf("far: %f", far);
    return 0;
}
float convertTemp(float celsius) {
    float far=celsius*(9.0/5.0) + 32;
    return far;
}

EX2-Fibonacci series(RECURSION)
#include<stdio.h>
int fib(int n){
    if(n==1){
        return 0;
    }
    else if(n==2){
        return 1;
    }
    else{
        int fibonacci=fib(n-1)+fib(n-2);
        return fibonacci;
    }
    
}
int main(){
    int n=5;
    printf("particular value at nth index of fibonacci series is: %d",fib(n));
}



EX3- average of 3 numbers(FUCNTION)
#include<stdio.h>
int avg(int a,int b,int c){
    
    int average;
    average=(a+b+c)/3;
    return average;
}
int main(){
    int a,b,c;
    printf("enter 3 numbers: ");
    scanf("%d %d %d",&a,&b,&c);
    printf("average is %d",avg(a,b,c));
    return 0;
}
*/



/*////////////////////////////////POINTERS////////////////////////////////////
pointer is a variable which stores the memory address of another variable..

int age = 22;
int *ptr= &age; //*ptr means- "value at address" ptr(variable at which address of another variable stored)
                // &age means- "address of" variable age

int _age= *ptr;  //now we made a new variable  to store the value address of ptr(variable)
                // ye variable hamne pointer k andr stored value ko access krne k liye bnaya

//EX//
#include<stdio.h>
int main(){
    int age=22;
    int *ptr=&age;
    int _age= *ptr;
    printf("value stored in pointer is: %d",_age);
    return 0;
}
/////////////////////////////////////////
............Declaring pointer-
a) int *ptr  (agr integer type ka data store krvaya)
b) char *ptr (agr char type ka data store krvaya)
c) float *ptr (agr float type ka data store krvaya)

/////////////////////////////////////////
............Format specifier-
a) printf("%p",&age);
b) printf("%p",ptr);
c) printf("%p",&ptr);

//EX//

#include<stdio.h>
int main(){
    int age=22;
    int *ptr=&age;
    int _age= *ptr;

    //getting the address 
    printf("%p\n",&age);  // agr ham isse %p use krke print krvaye to ek ajeeb si alg si value address ata hai jisko padhna mushkil hai 

    printf("%u\n",&age); //to padhne ko easy krne k liye ham %u(unsigned int) ka use krte hai. its not right way but its for our understanding

    printf("%u\n",ptr);  // this doesnt print the adress kio ki & use nhi hua... it just print the value insite the variable ptr
                         //adress of age and value inside ptr would be same- kyunki hamne age k adress ko ptr mein hi store kra diya.. and ab ptr variable ki value is adress of age

    printf("%u\n",&ptr); // this prints the adress of variable ptr .. not the value inside it


    // getting the valuee..
    printf("%d\n",age); //this is normal just print the value of age variable

    printf("%d\n",*ptr); // prints the value at variable *ptr not address.. value to 22 hi hogi

    printf("%d\n",*(&age)); // first get the adress of age variable by & and then gets the the value of at that address

    return 0;
}



////POINTER TO POINTER///////////////
A variale that stores the memory address of another pointer

...SYNTAX...
a) int **pptr;
b) char **pptr;
c) float **pptr;

//EX//- print the value of'i' from its pointer to pointer
#include<stdio.h>
int main(){
    int age=5;
    int *ptr=&age;
    int **pptr=&ptr;
    printf("value at pointe to pointer is: %d",**pptr);
    return 0;
}  

*/



/*///////////////////////////////ARRAYS////////////////////////////////////////
collection of similar data types stored at a continous memory..
to define a array we use square brackets.

...........SYNTAX-
a) int marks[3];
b) char name[10];
c) float price[2];

...........I/O in ARRAY-
I- scanf("%d",&marks[0]);
O- printf("%d",marks[0]);


//EX- get marks of subject from user and print it..
#include<stdio.h>
int main(){
    int marks[3];
    printf("Enter phy marks: ");
    scanf("%d",&marks[0]);

    printf("Enter chem marks: ");
    scanf("%d",&marks[1]);

    printf("Enter math marks: ");
    scanf("%d",&marks[2]);

    printf("phy: %d, chem=%d, math: %d",marks[0],marks[1],marks[2]);
    return 0;
}

//EX- WAP to enter price of 3 items and print their final cost with gst.
#include<stdio.h>
int main(){
    float price[3];
    printf("Enter price of tv: ");
    scanf("%f",&price[0]);

    printf("Enter price of microwave: ");
    scanf("%f",&price[1]);

    printf("Enter price of ac: ");
    scanf("%f",&price[2]);

    printf("price of tv: %.2f\n",price[0]+(price[0]*0.18));
    printf("price of microwave: %.2f\n",price[1]+(price[1]*0.18));
    printf("price of ac: %.2f",price[2]+(price[2]*0.18));

    return 0;
}


........ Initialization in array
int marks[]={98,99,97};    //agr array size define nhi kroge then it will automatically consider the size according to the given values
int marks[3]={98,99,97};  // agr define krdiya then u cant enter more values then the size
*/

/*/////////////////POINTER Arithmetic///////////////////
case 1- 
int marks=10;
int *ptr=&marks;   // this takes the adress of marks variable in ptr variable
ptr++            //ptr++ this increases the ptr value according to data type... mtlb ki agr int hai to adress increase by 4 ho jayega 
printf("%u",ptr);             kyunki data byte of int is 4... ye value increase nhi krta.. uska storage size increaze krta hai...

case 2- float( increase by 1 hoga kyunki iska size 1 byte hoyta hai)
case 3- char(increase by 1 hoga kyunki iska size 1 byte hoyta hai)

......
a)we can also subtract one pointer from another
b)we can also compare 2 pointers
*/



/*////////////////STRUCTURES//////////////////////////////
how to define a stucture-

        struct StructureName {
            data_type member1;
            data_type member2;
            ...
        };

declaring structe variable-- 2 wayss of giving value

1--  After the structure definition
    struct Student {
        char name[50];
        int roll;
        float marks;
    };

    struct Student s1;  // variable declaration

2-- At the end of structure definition
    struct Student {
        char name[50];
        int roll;
        float marks;
    } s1, s2;



/////////////////Accessing Structure Members
3 ways-

//way-1//
#include<stdio.h>
struct employ{
    char name[50];
    int id;
    int passport;
} e1, e2;
int main(){
    printf("Enter e1 name, id and passportnumber: ");
    scanf("%s%d%d",e1.name,&e1.id,&e1.passport);
    printf("Enter e2 name, id and passportnumber: ");
    scanf("%s%d%d",e2.name,&e2.id,&e2.passport);
    printf("%s %d %d\n",e1.name,e1.id,e1.passport);
    printf("%s %d %d",e2.name,e2.id,e2.passport);
}

//Way-2//----- You can initialize structure variables at the time of declaration.
#include<stdio.h>
struct person{
    char name[50];
    int age;
};
int main(){
    struct person p1={"Alice",24};
    struct person p2={"john",36};
    printf("Name: %s\n",p1.name);
    printf("Age: %d\n",p2.age);
    return 0;
}

//Way-3//-----Use the dot operator (.) to access members of a structure variable.
#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    float marks;
};
int main() {
    struct Student s1;

    // Assign values
    s1.roll = 101;
    s1.marks = 92.5;
    strcpy(s1.name, "Suhani"); // Use strcpy for string assignment

    printf("Name: %s\n", s1.name);
    printf("Roll: %d\n", s1.roll);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}


//////Array of Structures--- Use when you want to store data for multiple entities
#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student s[3]; // array of 3 structures

    // Input values
    for(int i = 0; i < 3; i++) {
        printf("Enter name, roll, and marks of student %d:\n", i+1);
        scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    }

    // Display values
    for(int i = 0; i < 3; i++) {
        printf("\nStudent %d:\n", i+1);
        printf("Name: %s\n", s[i].name);
        printf("Roll: %d\n", s[i].roll);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}




////Array within a Structure--You can include arrays as members inside a structure variable individually 
#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks[5];  // array within structure
};

int main() {
    struct Student s1;

    strcpy(s1.name, "Ravi");
    s1.roll = 103;

    printf("Enter marks for 5 subjects:\n");
    for(int i = 0; i < 5; i++) {
        scanf("%f", &s1.marks[i]);
    }

    printf("\nStudent Info:\n");
    printf("Name: %s\n", s1.name);
    printf("Roll: %d\n", s1.roll);
    printf("Marks: ");
    for(int i = 0; i < 5; i++) {
        printf("%.1f ", s1.marks[i]);
    }

    return 0;
}


/// Pass Structure by Value- A) pass by value
*/
// #include <stdio.h>

// struct Student {
//     char name[50];
//     int roll;
//     float marks;
// };

// // Function receives a copy of the structure
// void display(struct Student s) {
//     printf("Name: %s\n", s.name);
//     printf("Roll: %d\n", s.roll);
//     printf("Marks: %.2f\n", s.marks);
// }

// int main() {
//     struct Student s1 = {"Amit", 101, 89.5};

//     display(s1);  // pass by value
  
//     return 0;
// }



// #include<stdio.h>
// #include<string.h>
// int main(){
//     struct student{
//         char name[100];
//         int roll;
//         float marks;
//     };
//     struct student s1;
//     s1.roll=34;
//     s1.marks=65.3;
//     strcpy(s1.name,"shivani");
//     struct student s2;
//     s2.roll=65;
//     s2.marks=65.54;
//     strcpy(s1.name,"suhani");
//     printf("%d",s1.roll);



// }

#include<stdio.h>
#include<string.h>
int main(){
    struct Student{
        int roll;
        char name[100];
        float marks;
    };
    int N;
    scanf("%d",&N);
    struct Student s[N];
    for(int i=0;i<=N;i++){
        scanf("%d%s%f",&s[i].roll,s[i].name,&s[i].marks);
    }
    for(int i=0;i<=N;i++){
        printf("Roll Number: %d, Name: %s, Marks: %.2f\n",s[i].roll,s[i].name,s[i].marks);
    }
}