/*//////////////////BASICS//////////////////////

//basic syntax of cpp to print anything
    #include<iostream>
    using namespace std;
    int main(){
        cout<<"Hello World!";
        return 0;
    }


//to add a change the text to new line do- endl  or "\n"
    #include<iostream>
    using namespace std;
    int main(){
        cout<<"Hello World!";
        cout<<endl;   // with the help of endl
        cout<<"Suhani";
        return 0;
    }
    #include<iostream>
    using namespace std;
    int main(){
        cout<<"Hello World!";
        cout<<"\n";   // with the help of "\n"
        cout<<"Suhani";
        return 0;
    }


    #include<iostream>
    using namespace std;
    int main(){
        cout<<"Hello World!";
        cout<<endl;    //normal next line mein aagye
        cout<<endl;    //ek aur enter de diya to ek line ka gap agya
        cout<<"Suhani";
        return 0;
    }

    #include<iostream>
    using namespace std;
    int main(){
        cout<<"Hello World!\nSuhani";   // to make new line in one print onlyy
        cout<<endl;
        cout<<"Hello World!"<<endl<<"Suhani";  
        return 0;
    }



//cout for integer values, x=1 and y=2
cout<<"x+y";      //output- x+y
cout<<x+y;      //output- 3
cout<<"x";      //output- x
cout<<x;      //output- 1

//////   #include<cstdio>   ////////////////////
//for using printf scanf functions of c instead of cout cin u can use <cstdio> library on top
// this is use jese jab hame float ya double ka 2 decimal krana hai ya 3 decimal to ham sirf cout cin krke nhi kr skte bcoz there is no option of choosing limit
// ham direct cout pe value likhte hai.. so tu solve that we use fromat specifier using printf to get a limited decimal placess


*/



/*////////////////////VARIABLES AND DECLARATION///////////////////////////////

//simple types of declaration:-
    a) int x;   //declare 
       x = 1;   //initialise
    b) int x=1;
    c) int x,y;
       x=1;
       y=2;
    d) int x=1; y=2;
    e) int x, y, z;
       x = y = z = 50;    // u can initialize in one line also
       cout << x + y + z;


//code 1-
    #include<iostream>>
    using namespace std;
    int main(){
        int x=3, y=4;
        cout<<x+y<<endl;
        cout<<"x+y\n";
        cout<<x*y;
        return 0;
    }

//code 2-
    #include<iostream>>
    using namespace std;
    int main(){
        int x=3, y=4;
        cout<<x+y<<endl;
        cout<<"x+y\n";
        x=8;
        cout<<x<<endl;   //update the value of x to 8
        cout<<x*y;
        return 0;
    }

////////////////TYPECASTING- from int to float
//EX- take a int value and get the half of it exactly
    #include<iostream>>
    using namespace std;
    int main(){
        int x;
        cin>>x;
        float y= (float)x;    //we turned x to float.. kyunki agr ye na krte to int sirf integer part answer deta round off krke.. exact na deta
        cout<<y/2;
        return 0;
    }
*/



/*///////////////////OPERATORS//////////////////////////////////
Arithmetic Operators
    Addition	    x + y	
    Subtraction	    x - y	
    Multiplication	x * y	
    Division	    x / y	//GIVES INTEGER OUTPUT FOR INT AND EXACT VALUE FOR FLOAT
    Modulus	        x % y	//GIVES REMAINDER---1:-  a%(-b) = a%b
                                                2:-  (-a)%b = -(a%b)
    Increment	    ++x	or x++
    Decrement	    --x or x--



Assignment operators:
   Operator	 Same As	
	x = 5	 x = 5	
	x += 3	 x = x + 3	
	x -= 3	 x = x - 3	
	x *= 3	 x = x * 3	
	x /= 3	 x = x / 3	
	x %= 3 	 x = x % 3	
	x &= 3	 x = x & 3	
	x |= 3	 x = x | 3	
	x ^= 3	 x = x ^ 3	
	x >>= 3	 x = x >> 3	
  	x <<= 3	 x = x << 3


Comparison operators:
    x == y	
    x != y	
    x > y	
    x < y	
    x >= y	
    x <= y



Logical operators:
    Operator	
    && 	   //true if both statements are true	
    ||	   //false if both statements are false
    !	   //reverse the result,false if the result is true


Bitwise operators:
    Operator	 Description	
    &	        Bitwise AND	- if both bits are 1, the result is 1
    |	        Bitwise OR	- if either bit is 1, the result is 1
    ^	        Bitwise XOR	- if both bits are different, the result is 1
    ~	        Bitwise NOT	- inverts the bits 
                    0100 -> 1011 
    <<	        Shift left	- shifts bits to the left, filling with 0s
                    0001 << 2 // 0b0100
    >>	        Shift right - shifts bits to the right, filling with 0s
                    0100 >> 2 // 0b0001


Bitwise assignment operators:
    Operator	 Same As	
    &=	        x = x & 3	
    |=	        x = x | 3	
    ^=	        x = x ^ 3	
    <<=	        x = x << 3	
    >>=	        x = x >> 3


*/



/*///////////////////Examples///////////////////////
//EX-1:- AREA OF CIRCLE
    #include<iostream>
    using namespace std;
    int main(){
        float radius=2;
        cout<<"Radius of circle is " << 3.14*radius*radius <<endl;
        return 0;
    }

//EX-2:- Calculate simple interest= PRT/100
    #include<iostream>
    using namespace std;
    int main(){
        float p=3,r=4,t=10;
        cout<<"Interest is " << p*r*t/100 <<endl;
        return 0;
    }
*/



/*//////////////////Getting input from user/////////////////
a) cin>>x;
   cin>>y;

b) cin>>x>>y;

EX- take two input from user and get there sum:-
    #include<iostream>
        using namespace std;
        int main(){
            float x,y;
            cout<<"Enter first number: ";
            cin>>x;  
            cout<<"Enter second number: ";
            cin>>y;
            cout<<"Sum: "<<x+y <<endl;
            return 0;
        }
EX-  take two input from user and get there product:-
    #include<iostream>
    using namespace std;
    int main(){
        float x,y;
        cout<<"Enter two number: ";
        cin>>x>>y;                        
        cout<<"product: "<<x*y <<endl;
        return 0;
    }
// input of a string
#include <iostream>
using namespace std;    
int main() {
    string myString;    

    cin >> myString; // Using cin to read a single word (stops at space)
    cout << myString << "\n"; // Output: (the first word of string input by the user)

    getline(cin, myString); // Using getline to read a full line including spaces
    cout <<myString << "\n"; // Output: (the string input by the user)

    return 0;


// input a char
#include <iostream>
using namespace std;
int main() {
    char ch;
    cin.get(ch);         // Use cin.get to correctly read even whitespace

    cin>>ch;             // doesnt read the white spaces

    cout << int(ch);
    return 0;
}


//to discard a new line offered by cin input
use cmath library, and use 
cin.ignore();

ex-
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a;
    string b;
    cin>>a;   // this offers a new line at the end of taking this input
    cin.ignore();
    getline(cin,b);
    cout<<a<<endl;
    cout<<b;
    return 0;
}

*/



/*//////////////////DATA TYPES/////////////////////////
a) int x= 7; //contains integer valuee
-------------------------------------------------------------------------------------------------------------
b) char a = 'S'; //contains a single character only, may be any alphabet or unique characters or digits
-------------------------------------------------------------------------------------------------------------
c) float myFloatNum = 5.99;     // Floating point number- 6 DIGITS AFTER DECIMAL
-------------------------------------------------------------------------------------------------------------
d) double myDoubleNum = 9.98;   // Floating point number- 15 DIGITS AFTER DECIMAL
-------------------------------------------------------------------------------------------------------------
e) const int minutesPerHour = 60;

   const int minutesPerHour;
   minutesPerHour = 60; // error
-------------------------------------------------------------------------------------------------------------
f) bool myBoolean = true;       // OUTPUT- 1(for true) and 0(for false)
EX- 
    int x = 10;
    int y = 9;
    cout << (x > y); // returns 1 (true), because 10 is higher than 9
-------------------------------------------------------------------------------------------------------------
g) string myText = "Hello";     // String-- To use strings, you must include an additional header file in the source code, the <string> library
-------------------------------------------------------------------------------------------------------------
H) ASCII value- A- 65  (difference of 32)  a-97           '0'-48
                |                          |               |
                Z- 90                      z-122          '9'-57

EX- 
    #include<iostream>            #include<iostream>
    using namespace std;          using namespace std;
    int main(){                   int main(){
        char ch;                      int x;
        cin>>ch;                      cin>> x;
        cout<<(int)ch;                cout<< (char)x;
        return 0;                     return 0;
    }                                  }
 //give int ascii value of        // give alphabet from the given integer
   given alphabet


to convert string to use integer use stoi
#include <iostream>
#include <string>  // for string and stoi
using namespace std;

int main() {
    string s;
    cin >> s;

    int num = stoi(s); 
    cout << num * 2;  

    return 0;
}


*/



/*////////////////////PRECEDENCE OF OPERATOR////////////////////

	    ++  --    	    Left to right
	+  -  !  ~  *  &   	Right to left
	   *  /  %	        Left to right
	    +   -	            Left to right
	   <<   >>	        Left to right
	<  <=   >   >=	    Left to right
	   ==   !=	        Left to right
	      &	            Left to right
	      ^	            Left to right
          |
	     &&	            Left to right
	     ||	
	= += -= *= /= %= &= 


*/



/*/////////////////////CONDITIONAL STATEMENTS////////////////////

---------------IF-ELSE-----------------------------------------------------------------
SYNTAX-
    if (condition) {
    // block of code to be executed if the condition is true
    }
    else if(condition){
    // block of code to be executed if the previous conditions are false and this condition is true
    }
    else {
    // block of code to be executed if none of the condition above is true
    }
    


EX- Take input and tell whether it is even or odd
   #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter number: ";
        cin>>x;
        if(x%2==0){
            cout<<"even";
        }
        else{
            cout<<"odd";
        }
        return 0;
    } 


EX- Takeinput integer from user and print its absolute value
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter number: ";
        cin>>x;
        if(x>=0){
            cout<<x;
        }
        else{
            cout<<-x;
        }
        return 0;
    }


EX- If cost price and selling price of an item is input through the keyboard, write a program to determine whether the seller has 
made profit or incurred loss or no profit no loss. Also determine how much profit he made or loss he incurred.

    #include<iostream>
    using namespace std;
    int main(){
        int c,s;
        cout<<"Enter cost price: ";
        cin>>c;
        cout<<"Enter selling price: ";
        cin>>s;
        int x=s-c;
        if(x>0){
            cout<<"profit is "<<x;
        }
        else if(x<0){
            cout<<"loss is"<<-x;
        }
        else{
            cout<<"no profit-loss";
        }
        return 0;
    }

//////////////////////////////multiple conditionsss///////////////

EX- take input and tell if is a three digit number or not
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter no: ";
        cin>>x;
        if(x>99 && x<1000){
            cout<<"three digit";
        }
        else{
            cout<<"no";
        }
        return 0;
    }
------------------------------------------------------------------------------------------
-----------------------------------TERNARY OPERATOR-------------------------------
Syntax-
    (condition) ? expr1 : expr2

EX- even odd
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cin>>x;
        (x%2==0)? cout<<"Even":cout<<"Odd";
        return 0;
    }
-----------------------------------------------------------------------------------
-------------------------------SWITCH CASE-------------------------------------
Syntax-
    switch(expression) {
    case x:
        // code block
        break;
    case y:
        // code block
        break;
    default:
        // code block
    }


EX- basic +,-,*,/ calculator of two numbers
    #include<iostream>
    using namespace std;
    int main(){ 
        int n1,n2; // number 1 
        cin>>n1; 
        cin>>n2;   // number 2
        char op;  
        cin>>op;   // operator

        switch(op) { 
            case '+': 
                cout<<n1+n2<<endl; 
            case '-': 
                cout<<n1-n2<<endl; 
            case '*': 
                cout<<n1*n2<<endl; 
            case '/': 
                cout<<n1/n2<<endl; 
            default: 
                cout<<"Invalid Operator"<<endl;
        }
        return 0;
    }

*/



/*/////////////////////////LOOPS/////////////////
//FOR LOOP:-
Syntax
    for (start; end; updation) {
        // code block to be executed
    }

EX- print 1 to n number
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter number: ";
        cin>>x;
        for (int i = 1; i <= x; i++) {
            cout << i << "\n";
        }
        return 0;
    } 


EX- Sum of first n numbers
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter number: ";
        cin>>x;
        int sum=0;
        for (int i = 1; i <= x; i++) {
            sum+=i;
        }
        cout<<sum;
        return 0;
    } 


EX- all even number from 1 to n
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter number: ";
        cin>>x;
        
        for (int i = 2; i <= x; i++) {
            if(i%2==0){
                cout<<i<<" ";
            }
            
        }

        return 0;
    }
        
    
EX- print the gp till n terms- 1 2 4 8 16 32 64......- if n=7
    #include<iostream>
    using namespace std;
    int main(){
        int x;
        cout<<"Enter number: ";
        cin>>x;
        int a=1;
        for (int i = 1; i <= x; i++) {
            a*=2;
            cout<<a<<" ";
            
        }

        return 0;
    }
        

Syntax:-
    for (type variableName : arrayName) {
    // code block to be executed
    }

EX-
a)  int myNumbers[5] = {10, 20, 30, 40, 50};
    for (int i : myNumbers) {
       cout << i << "\n";
    }

b)  string word = "Hello";
    for (char c : word) {
       cout << c << "\n";
    }

------------------------------------------------------------------------------------------------------------------
//break;    --> Used to exit a loop immediately, even if the loop condition is still true.
                Commonly used when a certain condition is met and there's no need to continue looping.
                The break statement can also be used to jump out of a loop.
Example
    for (int i = 0; i < 10; i++) {
    if (i == 4) {
        break;
    }
    cout << i << "\n";
    }
----------------------------------------------------------------------------------------------------------------------
//continue; --> Skips the current iteration of the loop and moves to the next one.
                The continue statement breaks one iteration (in the loop), if a specified condition occurs,
                 and continues with the next iteration in the loop.
Example
    for (int i = 0; i < 10; i++) {
    if (i == 4) {
        continue;
    }
    cout << i << "\n";
    }
----------------------------------------------------------------------------------------------------------------------
//WHILE LOOP:-
SYNTAX-
    while (condition) {
    // code block to be executed
    }

EX-
    int countdown = 3;

    while (countdown > 0) {
        cout << countdown << "\n";
        countdown--;
    }

    cout << "Happy New Year!!\n";
-------------------------------------------------------------------------------------------------------------------------
//DO-WHILE LOOP- executed atleast one time even if all the conditions are false
SYNTAX-
    do{
    // code block
    }while(condition)

EX- print counting 1 to 10
    #include<iostream>
    using namespace std;
    int main(){
        int i=1;
        do{
        cout<<i<<endl;
        i++;
        }while(i<=10);
        return 0;
    }

EX--------------this condition is not satisfied still 11 is printed once
 #include<iostream>
    using namespace std;
    int main(){
        int i=11;
        do{
        cout<<i<<endl;
        i++;
        }while(i<=10);
        return 0;
    }
-----------------------------------------------------------------------------------------------------------------------

*/


/*/////////////////////EXAMPLES///////////////////////////
EX-1- Print table of n
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=10;i++){
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
    }
    return 0;
}

EX-2- Display this AP- 1,3,5,7... upto n terms
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int num=1;
    for(int i=1;i<=n;i++){
        if(num%2!=0){
            cout<<num<<" ";
            num+=2;
        }
    }
    return 0;
}

EX-3- Display this AP- 1,2,4,8,16,32.... upto n terms
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int num=1;
    for(int i=1;i<=n;i++){
        cout<<num<<" ";
        num*=2;
    }
    return 0;
}

EX-4- WAP to find the highest factor of a number 'n' (other than n itself)
#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i = n - 1; i >= 1; i--){
        if(n % i == 0){
            cout << i;
            break;
        }
    }
    return 0;
}

EX-5- Check if the number is composite or prime
#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int comp=0;
    for(int i = 2; i <n; i++){
        if(n % i == 0){
            comp++;
            break;
        }
    }
    if(comp>0){
        cout<<n<<"is composite";
    }
        else{
            cout<<n<<"is prime";
        }
    return 0;
}


EX-6- WAP to count digit in a given number
#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int count=0;
    while(n!=0){
        n=n/10;
        count++;
    }
    cout<<count;
    return 0;
}

EX-7- WAP to sum the digit of given number
#include<iostream>
using namespace std;
int main(){
    int n,r;
    cin >> n;
    int sum=0;
    while(n!=0){
        r=n%10;
        sum+=r;
        n=n/10;
    }
    cout<<sum;
    return 0;
}

EX-8- WAP to product the digit of given number
#include<iostream>
using namespace std;
int main(){
    int n,r;
    cin >> n;
    int pro=1;
    while(n!=0){
        r=n%10;
        pro*=r;
        n=n/10;
    }
    cout<<pro;
    return 0;
}

EX-9- WAP to reverse a given number and its sum
#include<iostream>
using namespace std;
int main(){
    int n,r,rev=0;
    cin >> n;
    int sum=0;
    while(n!=0){
        r=n%10;
        rev=rev*10+r;
        sum+=r;
        n=n/10;
    }
    cout<<sum<<endl;
    cout<<rev;
    return 0;
}

EX-10- factorial of first n numbers
#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
        cout<<"Factorial of "<<i<<" is "<< fact<<endl;
        }
    return 0;
}

EX-11- WAP to print all the ASCII values and their equivalent characters of 26 alphabets using a while loop.
#include<iostream>
using namespace std;

int main(){
    char ch = 'A';
    cout << "Uppercase Letters:\n";
    while(ch <= 'Z'){
        cout << ch << " = " << int(ch) << endl;
        ch++;
    }
    ch = 'a';
    cout << "\nLowercase Letters:\n";
    while(ch <= 'z'){
        cout << ch << " = " << int(ch) << endl;
        ch++;
    }
    return 0;
}

*/


/*///////////////////////////////PATTERN PRINTING///////////////////
EX-1- print a rectangle pattern of '*' of nxm rows and columns
#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    for( int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

EX-2- print a rectangle pattern of 'digits(1234)' of nxm rows and columns
#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    for( int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<j;
        }
        cout<<endl;
    }
}
EX-3- print a rectangle pattern of 'alphabet(ABCD)' of nxm rows and columns
#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    for( int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<char(j+64);
        }
        cout<<endl;
    }
}

EX-4- print a rectangle pattern of 'alphabet(AAAA    BBBB)' of nxm rows and columns


EX-5- print a right angle triangle
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for( int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

EX-6- PASCAL triangle

Ex-7- inverted mirrored right angled triangle
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=2;j<=i;j++){
            cout<<" ";
        }
        for(int j=i;j<=n;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

EX- 1
    0 1
    1 0 1
    0 1 0 1

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if((i+j)%2==0){
                cout<<"1";
            }
            else if((i+j)%2!=0){
                cout<<"0";
            }
        }
        cout<<endl;
    }
}
*/


/*//////////////////////////////FUNCTIONS/////////////////////////////
Syntax
void myFunction() {
  // code to be executed
}

EX- 
void myFunction() {
  cout << "I just got executed!\n";
}

int main() {
  myFunction();
  myFunction();
  myFunction();
  return 0;
}

//Calling a function from function
EX- 
#include<iostream>
using namespace std;
void india(){
    cout<<"u entered india"<<endl;
    return;
}
void usa(){
    cout<<"Welcome to usa"<<endl;
    india();
}

int main(){
    cout<<"You are in main"<<endl;
    usa();
    return 0;
}

EX- sum of two numbers
#include<iostream>
using namespace std;
int sum(int a,int b){
    return a+b;
}
int main(){
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    cout<<"Sum: "<<sum(a,b);
    return 0;
}


EX- function for string and integer
void myFunction(string fname, int age) {                     \\name of string using string data type anc int data type
  cout << fname << " Refsnes. " << age << " years old. \n";
}

int main() {
  myFunction("Liam", 3);
  myFunction("Jenny", 14);
  myFunction("Anja", 30);
  return 0;
}


EX- function for array
void myFunction(int myNumbers[5]) {
  for (int i = 0; i < 5; i++) {
    cout << myNumbers[i] << "\n";
  }
}

int main() {
  int myNumbers[5] = {10, 20, 30, 40, 50};
  myFunction(myNumbers);
  return 0;
}


EX- function for structure
struct Car {
  string brand;
  int year;
};

void myFunction(Car c) {
  cout << "Brand: " << c.brand << ", Year: " << c.year << "\n";
}

int main() {
  Car myCar = {"Toyota", 2020};
  myFunction(myCar);
  return 0;
}




//SOME LIBRARY FUNCTIONSSS///////////
1) <cmath> library - sqrt(parameter);---------------- gives uh the square root of a number
                   - cbrt(parameter);---------------- gives uh the cube root of a number
                   - min(a,b);----------------------- minimum of the provided parameters
                   - max(a,b);----------------------- maximum of the provided parameters
                   - pow(base no, to the power);----- gives the power base to the power
                   - round(2.5);--------------------- //3 rounds the decimal number to nearest integer number
                   - log(2);------------------------- gives log of number


*/


/*/////////////////////STRINGS////////////////////
A string variable contains a collection of characters surrounded by double quotes

#include <iostream>
using namespace std;    
int main() {
    string myString = "Hello, World!";
    cout << myString << "\n"; // Output: Hello, World!
    return 0;
}

//Taking input in string
#include <iostream>
using namespace std;    
int main() {
    string myString;    

    cin >> myString; // Using cin to read a single word (stops at space)
    cout << myString << "\n"; // Output: (the first word of string input by the user)

    getline(cin, myString); // Using getline to read a full line including spaces
    cout <<myString << "\n"; // Output: (the string input by the user)

    return 0;


String functions:
    string myString = "Hello, World!";
    string myString2 = "welcome to c++";
    cout << myString.length() << "\n"; -----------// Output: 13 (length of the string)
    cout << myString.size() << "\n"; -------------// Output: 13 (size of the string)

    cout << myString.substr(0, 5) << "\n"; -------// Output: Hello -(substring from index 0 to 4)
    cout << myString[0] << "\n"; -----------------// Output: H -----(accessing the first character)
    cout << myString.at(1) << "\n"; --------------// Output: e -----(accessing the second character)

    cout << myString.find("World") << "\n"; ------// Output: 7 --------------------(index of the substring "World")
    cout << myString.replace(0, 5, "Hi"); --------// Output: Hi, World! -----------(replaces "Hello" with "Hi")
    cout << myString.insert(0, "Greetings! "); ---// Output: Greetings! Hi, World! (inserts at the beginning)
    cout << myString.erase(0, 10) << "\n"; -------// Output: Hi, World! -----------(erases "Greetings! ")
 
    cout << myString.append(myString2) << "\n"; --// Output: Hi, World!welcome to c++ ---(appends to the end)
    cout << myString.push_back('!'); -------------// Output: Hi, World!welcome to c++! (adds '!' at the end)
    cout << myString.pop_back(); ---------------// Output: Hi, World!welcome to c++ (removes the last character)
    cout << myString + " " + "How are you?"; -----// Output: Hello, World! How are you? -(concatenation)

    cout << myString.empty() << "\n"; ------------// Output: 0 --(false, string is not empty)

    cout << myString.compare(myString2) << "\n"; // Output: -1 (if myString is less than myString2, 0 if equal, 1 if greater)
    cout << (myString == myString2) << "\n"; ----// Output: 0 (false, strings are not equal)

    myString.clear();
    cout << myString <<" "<<myString.length()<< "\n"; // Output: (empty string)

    #include <algorithm> // For reverse function
    reverse(myString.begin(), myString.end());
    cout << myString << "\n"; // Output: (reversed string, if not empty)

EX- Reverse a string till half
#include <iostream>
#include <algorithm> // For reverse function
using namespace std;    
int main() {
    string myString = "suhani";
    int n= myString.length();    

    reverse(myString.begin(), myString.begin()+ n/2);

    cout << myString <<endl; // reverse the string till half 
    return 0;
}

EX- Reverse a string from position 2 to 5
#include <iostream>
#include <algorithm> // For reverse function
using namespace std;    
int main() {
    string myString = "suhani";
    int n= myString.length();    

    reverse(myString.begin()+2, myString.begin()+ 5);  //doesn't include the last index ie 5 but includes the first index ie 2

    cout << myString <<endl; // reverse the string till half 
    return 0;
}



EX- reverse a string without using inbuild function
#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    int n=str.length();
    for(int i=0;i<n/2;i++){
        char temp;
        temp=str[i];
        str[i]=str[n-1-i];
        str[n-1-i]=temp;
    }
    cout<<str;

}

*/


/*//////////////////////POINTERS/////////////////////
-- A pointer is a variable that stores the address of another variable.
--  * is used to declare a pointer variable.
-- The & operator is used to get the address of a variable.

-----------------------------------------------------------------------
SYNTAX-
    datatype* pointerName; // Declaration of a pointer variable
    pointerName = &variableName; // Assigning the address of a variable to the pointer

    string* mystring; // Preferred
    string *mystring;
    string * mystring;
------------------------------------------------------------------------
EX-1- a simple pointer example

string food = "Pizza";  // A food variable of type string
string* ptr = &food;    // A pointer variable, with the name ptr, that stores the address of food

// Output the value of food (Pizza)
cout << food << "\n";

// Output the memory address of food (0x6dfed4)
cout << &food << "\n";

// Output the memory address of food with the pointer (0x6dfed4)
cout << ptr << "\n";

// Output the value of food with the pointer (Pizza)
cout << *ptr << "\n";

-----------------------------------------------------------------
EX-2- modifying the value of a variable using pointer

string food = "Pizza";
string* ptr = &food;

// Output the value of food (Pizza)
cout << food << "\n";

// Output the memory address of food (0x6dfed4)
cout << &food << "\n";

// Access the memory address of food and output its value (Pizza)
cout << *ptr << "\n";

// Change the value of the pointer
*ptr = "Hamburger";

// Output the new value of the pointer (Hamburger)
cout << *ptr << "\n";

// Output the new value of the food variable (Hamburger)
cout << food << "\n";

*/


/*//////////////////Recursion/////////////////////
-- Recursion is the technique of making a function call itself.

EX-1- Factorial of a number using recursion
#include<iostream>
using namespace std;    
int factorial(int n) {
    if (n <= 1) {
        return 1; // Base case: factorial of 0 or 1 is 1
    } else {
        return n * factorial(n - 1); // Recursive case
    }
}
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Factorial of " << num << " is " << factorial(num) << endl;
    return 0;
}



// EX-2- Fibonacci series using recursion
#include<iostream> 
using namespace std;            
int fibonacci(int n) {
    if (n <= 1) {
        return n; // Base case: return n for 0 or 1
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2); // Recursive case
    }
}
int main() {
    int n;
    cout << "Enter the number of terms in the Fibonacci series: ";
    cin >> n;
    cout << "Fibonacci series: ";
    for (int i = 0; i < n; i++) {
        cout << fibonacci(i) << " "; // Print each term in the series
    }
    cout << endl;
    return 0;
}


*/


/*//////////////////ARRAY//////////////////////////
Syntax-
datatype variablename[size];
       or
datatype variablename[size]={"","",""};
        EX-string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};

//EX- make an int array get values from user and print it
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of values: ";
    cin>>n;
    int number[n];
    cout<<"enter the values: ";
    for(int i=0;i<n;i++){
        cin>>number[i];
    }
    cout<<"u entered "<<n<<" values, they are:- ";
    for(int i=0;i<n;i++){
        cout<<number[i]<<" ";
    }
    return 0;
}
*/


/*////////////////////////2D ARRAY//////////////////////////
type of array where we store data into rows and columns
syntax:- data_type variable_name [no. of rows][no. of column]
ex- int matrix[2][3]={{1,2},{3,4},{5,6};


//EX- take input from user and print a matrix
// #include<iostream>
// using namespace std;
// int main(){
//     int rows, columns;
//     cout<<"ENTER NUMBER OF ROWS: ";
//     cin>>rows;
//     cout<<"ENTER NUMBER OF COLUMNS: ";
//     cin>>columns;
//     int matrix[rows][columns];
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<columns;j++){
//             cout<<"Enter "<<i<<j<<"th Element of matrix: ";
//             cin>>matrix[i][j];
//         }
//     }
//     cout<<"Your matrix is "<<endl;
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<columns;j++){
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }




//SUM OF MATRIX ELEMENTS
// #include<iostream>
// using namespace std;
// int main(){
//     int row,column;
//     cout<<"Enter rows and columns: ";
//     cin>>row>>column;
//     int matrix[row][column];
//     int sum=0;
//     for(int i=0;i<row;i++){
//         for(int j=0;j<column;j++){
//             cin>>matrix[i][j];
//             sum+=matrix[i][j];
//         }
//     }
//     cout<<"Your matrix is "<<endl;
//     for(int i=0;i<row;i++){
//         for(int j=0;j<column;j++){
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     cout<<"Sum of ur matrix elements is: "<<sum;
//     return 0;
// }


//show sum of each row and column separartely
// #include<iostream>
// using namespace std;
// int main(){
//     int row,column;
//     cout<<"Enter rows and columns: ";
//     cin>>row>>column;
//     int matrix[row][column];
    
//     for(int i=0;i<row;i++){
//         for(int j=0;j<column;j++){
//             cin>>matrix[i][j];
//         }
//     }
//      // Sum of each row
//     for(int i = 0; i < row; i++) {
//         int rowSum = 0;
//         for(int j = 0; j < column; j++) {
//             rowSum += matrix[i][j];
//         }
//         cout << "Sum of row " << i+1 << " = " << rowSum << endl;
//     }
//     // Sum of each column
//     for(int j = 0; j < column; j++) {
//         int colSum = 0;
//         for(int i = 0; i < row; i++) {
//             colSum += matrix[i][j];
//         }
//         cout << "Sum of column " << j+1 << " = " << colSum << endl;
//     }
//     return 0;
// }



*/


/*///////////////////EXAMPLES//////////////////////////
*/
//Ex-1-Write a program to convert a binary number into its equivalent decimal.
#include <iostream>
using namespace std;
int main() {
    int binary;
    cin>>binary;
    int decimal=0,base=1;
    while(binary!=0){
        int r=binary%10;
        decimal=decimal+r*base;
        base*=2;
        binary/=10;
    }
    cout<<decimal;
    return 0;
}


//EX-2- Write a program to count the number of vowels in a given string.
#include <iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    int n=str.length();
    int count=0;
    for(int i=0;i<n;i++){
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U'){
            count++;
        }
    }
    cout<<count;
}


//Ex-3-Write a program to reverse the words in a given sentence without using in-built reverse or split functions.
#include<iostream>
using namespace std;

int main() {
    string str;
    getline(cin, str);

    int n = str.length();
    int end = n;

    // go from last char to first
    for (int i = n - 1; i >= 0; i--) {
        if (str[i] == ' ') {
            // print word from i+1 to end-1
            for (int j = i + 1; j < end; j++) {
                cout << str[j];
            }
            cout << " ";
            end = i;
        }
    }

    // print first word
    for (int j = 0; j < end; j++) {
        cout << str[j];
    }

    return 0;
}

//Ex- reverse all charcter of a line or string
#include<iostream>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    int n=str.length();
    for(int i=0;i<n/2;i++){
        char temp;
        temp=str[i];
        str[i]=str[n-1-i];
        str[n-1-i]=temp;
    }
    cout<<str;
}

//Ex4- Write a program to check whether a given number is a prime number or not.
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int prime=0;
    for(int i=2;i<n;i++){
        if(n%i==0){
            prime++;
        }
    }
    if(prime>0){
        cout<<"composite number";
    }
    else if(prime==0){
        cout<<"Prime number";
    }
}

//EX- print all prime numbers till n
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    for(int i=1;i<n;i++){
        int j;
        for( j=2;j<n;j++){
            if(i%j==0){
                break;
            }
        }
        if (j == i) { 
            cout << i << " ";
        }
    }
}

//EX-5-Write a program to check if a given string is a palindrome.
#include<iostream>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    string str1=str;
    int n=str1.length();
    for(int i=0;i<n/2;i++){
        char temp;
        temp=str1[i];
        str1[i]=str1[n-1-i];
        str1[n-1-i]=temp;
    }
    if(str==str1){
        cout<<"Palindrome";
    }
    else{
        cout<<"not palindrome";
    }
}


//Ex-6- Write a program to count the frequency of each character in a given lowercase string.
#include <iostream>
#include <string>
using namespace std;
int main() {
    string str;
    cin >> str;                 // read lowercase word

    int freq[26] = {0};         // counts for 'a'..'z' (all start at 0)

    // 1) Count
    for (int i = 0; i < (int)str.length(); i++) {
        int idx = str[i] - 'a'; // map 'a'..'z' -> 0..25
        freq[idx]++;
    }

    // 2) Print only letters that appeared
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << char(i + 'a') << " : " << freq[i] << '\n';
        }
    }
    return 0;
}


//Ex-Write a program to find the second largest element in an array.

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int first=-300, second= -300;
    for(int i=0;i<n;i++){
        if(arr[i]>first){
            second= first;
            first= arr[i];
        }
        else if(arr[i]>second && arr[i]!=first){
            second=arr[i];
        }
    }
    cout<<second;
}

//Ex- 10. Write a program to find the maximum value in a given array of integers.
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int max=0;
    for(int i=0;i<n;i++){
        if(arr[i]>arr[max]){
            max=i;
        }
    }
    cout<<arr[max];
}


//Ex-16. Write a program to find the sum of all even numbers present in an array of integers.
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            sum+=arr[i];
        }
    }
    cout<<sum;
}

//Ex- 19. Write a program to generate the Fibonacci series up to n terms.
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a=0, b=1,next;
    for(int i=1;i<=n;i++){
        cout<<a;
        next=a+b;
        a=b;
        b=next;

    }
}


//EX-Design a class Circle with a private data member radius. 
//   Include a constructor to initialize the radius and a function to compute and return the area of the circle.
#include<iostream>
using namespace std;
class Circle{
    private:
        float radius;

    public:
    Circle(float rad){
        radius= rad;
    }
    float area(){
        return 3.14*radius*radius;
    }
};
int main(){
    float rad;
    cin>>rad;
    Circle C(rad);
    cout<<C.area();

}

//Ex-Create a class Student with data members name and marks. Include a constructor to initialize values
//   and a member function to display the result status (“Pass” if marks ≥ 40, else “Fail”).
#include<iostream>
using namespace std;
class student{
    public:
        string name;
        int marks;

    student(string n, int m){
        name=n;
        marks=m;
    }
    void result(){
        if(marks>=40){
            cout<<"pass";
        }
        else{
            cout<<"fail";
        }
    }
};
int main(){
    string name;
    int marks;
    cin>>name>>marks;
    student S(name,marks);
    S.result();

}

