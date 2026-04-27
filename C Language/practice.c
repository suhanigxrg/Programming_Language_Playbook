// /////////////////////////////////CALCULATOR/////////////
// #include<stdio.h>
// int main(){
//     float a,b;
//     char ch;
//     scanf("%f %f %c",&a,&b,&ch);

//     if(ch=='+'){
//         printf("Sum: %.2f",a+b);
//     }

//     else if(ch=='-'){
//         printf("subtract: %.2f",a-b);
//     }

//     else if(ch=='*'){
//         printf("product: %.2f",a*b);
//     }

//     else if(ch=='/'){
//         printf("division: %.2f",a/b);
//     }
//     return 0;
// }

// ///////////////////////////////////////VOWEL CONSONANT//////////////
// #include<stdio.h>
// int main(){
//     char ch;
//     scanf("%c",&ch);
//     if(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U' || ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
//         printf("VOWEL");
//     }
//     else{
//         printf("CONSONANT");
//     }
// }


// /////////////////////////////ARMSTRONG////////////////
// #include <stdio.h>

// int main() {
//     int n, m;
//     scanf("%d%d", &n, &m);

//     for (int i = n; i <= m; i++) {
//         int original = i;
//         int temp = i;
//         int sum = 0;

//         while (temp != 0) {
//             int remainder = temp % 10;
//             sum = sum + (remainder * remainder * remainder);
//             temp = temp / 10;
//         }

//         if (sum == original) {
//             printf("%d ", original);
//         }
//     }

//     return 0;
// }


// ///////////////////////////PALINDROME///////////
// #include<stdio.h>
// int main(){
//     int n,temp,a;
//     scanf("%d",&n);
//     int orignal=n;
//     int sum=0;
//     while(n!=0){
//         a=n%10;
//         sum=sum+(a*a*a);
//         n=n/10;
//     }
//     if(sum==orignal){
//         printf("Plaindrome");
//     }
//     else{
//         printf("not");
//     }

// }


// ///////////////QUES 1///////////////////
// #include<stdio.h>
// int main(){
//     int n,x,sum=0;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         scanf("%d",&x);
//         sum+=x;
//     }
//     printf("%d",sum);
// }



// //////////////ques2 /////////////////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);  
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);    
//     }
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-1-i;j++){
//             if(arr[j]<arr[j+1]){
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//     if(n>=5){
//     for(int i=0;i<5;i++){
//         printf("%d ",arr[i]);
//     }
//     }
//     else if(n<5){
//         for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     }
// }


// ///////////////////Ques 3////////////////
// #include<stdio.h>
// int main(){
//     int n,x,sum=0;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         scanf("%d",&x);
//         sum+=x;
//     }
//     printf("%d",sum);
//     return 0;
// }

// //////////////////Ques 4/////////////
// #include<stdio.h>
// int main(){
//     int n,x;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         scanf("%d",&x);
//     }
// }








// ////////////////Ques 5////////////////////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-1-i;j++){
//             if(arr[j]<arr[j+1]){
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//     for(int i=0;i<n;i++){
//     printf("%d ",arr[i]);
//     }
// }

// ////////////////Ques 8////////////////
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[100];
//     fgets(str,100,stdin);
//     str[strcspn(str, "@")] = '\0';
//     int cons=0,vowel=0;
//     for(int i=0;i<strlen(str);i++){
//         if(str[i]=='a' ||str[i]=='e' ||str[i]=='i' ||str[i]=='o' ||str[i]=='u' ||str[i]=='A' ||str[i]=='E' ||str[i]=='I' ||str[i]=='O' ||str[i]=='U'){
//             vowel++;
//         }
//         else{
//             cons++;
//         }
//     }
//     printf("%d",cons);
//     printf("%d",vowel);
// }


// ///////////////ques 9///////////////////////
// #include<stdio.h>
// int main(){
//     int a,b,sum=0;
//     scanf("%d %d",&a,&b);
//     if(a>b){
//         int temp=a;
//         a=b;
//         b=temp;
//     }
//     for(int i=a;i<=b;i++){
//       if(i%2!=0){
//           sum+=i;
//       }
//     }
//     printf("%d",sum);
// }




// /////////////PRIME NUMBER////////////
// #include<stdio.h>
// int main() {
//     int n;
//     scanf("%d",&n);
//     int count=0;
//     for(int i=2;i<n;i++){
//         if(n%i==0){
//             count++;
//         }
//     }
//     if(count>0){
//         printf("Not prime");

//     }
//     else if(count==0){
//         printf("prime");
//     }
//     return 0;
// }



// //////////////////BUBBLE SORTING-- decending/////////////////////////

// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-1-i;j++){
//             if(arr[j]<arr[j+1]){
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//      for(int i=0;i<n;i++){
//         printf("%d",arr[i]);
//     }
//     return 0;
// }




// //////////////////BUBBLE SORTING-- ascending/////////////////////////

// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-1-i;j++){
//             if(arr[j]>arr[j+1]){
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//      for(int i=0;i<n;i++){
//         printf("%d",arr[i]);
//     }
//     return 0;
// }




// ///////////////////ARMSTRONG/////////////////////
// #include<stdio.h>
// int main(){
//     int n,remainder,orignal,sum=0;
//     scanf("%d",&n);
//     orignal=n;
//     while(n!=0){
        
//         remainder=n%10;
//         sum+=(remainder*remainder*remainder);
//         n=n/10;
//     }
//     if(sum==orignal){
//         printf("armstrong");
//     }
//     else{
//         printf("Not armstrong");
//     }
// }
// ///////////////////////////PALINDROME///////////
// #include<stdio.h>
// int main() {
//     int n, remainder,original,reversed = 0;
//     scanf("%d", &n);
//     original = n;

//     while (n != 0) {
//         remainder= n % 10;             
//         reversed = reversed * 10 + remainder;  
//         n = n / 10;            
//     }

//     if (reversed == original) {
//         printf("Palindrome");
//     } else {
//         printf("Not Palindrome");
//     }

//     return 0;
// }



// ///////////////////////factorial///////////////////
// #include<stdio.h>
// int main(){
//     int n,fact=1;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         fact*=i;
//     }
//     printf("%d",fact);
//     return 0;
// }




// //////////////////////Fibbonacci///////////////////////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int a=0,b=1;
//     for(int i=1;i<=n;i++){
//         printf("%d ",a);
//         int next=a+b;
        
//         a=b;
//         b=next;
//     }
//     return 0;
// }




// ///////////////////////REVERSE Digits of NUMBER////////////
// #include<stdio.h>
// int main(){
//     int n,remainder,reverse=0;
//     scanf("%d",&n);
//     while(n!=0){
//         remainder=n%10;
//         reverse=reverse*10+remainder;
//         n=n/10;
//     }
//     printf("%d",reverse);
// }



// ///////////////////////////SUM OF DIGITS/////////////////
// #include<stdio.h>
// int main(){
//     int n,remainder,sum=0;
//     scanf("%d",&n);
//     while(n!=0){
//         remainder=n%10;
//         sum=sum+remainder;
//         n=n/10;
//     }
//     printf("%d",sum);
// }




// //////////////////////////Octal conversion//////////////////////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("%o",n);
// }



// //////////////////////////Octal conversion//////////////////////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     printf("%X",n);
// }




// ////////////////////////////reverse character in string/////////////

// #include<stdio.h>
// #include<string.h>
// int main(){
//     char ch[100];
//     scanf("%s",ch);
//     for(int i=0;i<strlen(ch)/2;i++){
//         char temp=ch[i];
//         ch[i]=ch[strlen(ch)-1-i];
//         ch[strlen(ch)-1-i]=temp;
//     }
//     printf("%s",ch);
// }






// /////////////////////Count digits in number//////////
// #include<stdio.h>
// int main(){
//     int n,remainder,count=0;
//     scanf("%d",&n);
//  while(n!=0){
//     count++;
//     n=n/10;
    
//  }
//  printf("%d",count);
// }



// /////////////////////////////Sum of array elements//////////
// #include<stdio.h>
// int main(){
//     int n,sum=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//         sum+=arr[i];
//     }
//     printf("%d",sum);
//     return 0;
//     }



// ////////////////////////////Transpose of matrix/////////////
// #include<stdio.h>
// int main(){
//     int a,b;
//     scanf("%d %d",&a,&b);
//     int arr[a][b];
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(int i=0;i<b;i++){
//         for(int j=0;j<a;j++){
//             printf("%d ",arr[j][i]);
//         }
//         printf("\n");
//     }
// }



// /////////////////////Sum of matrix/////////////////
// #include<stdio.h>
// int main(){
//     int a,b,sum=0;
//     scanf("%d %d",&a,&b);
//     int arr[a][b];
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//             scanf("%d",&arr[i][j]);
//             sum+=arr[i][j];
//         }
//     }
  
//         printf("%d",sum);
    
// }




// //////////////////////////////Largest and smallest array element//////////////




// /////////////////////////////////LCM//////////////////////////////
// #include <stdio.h>

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b);  // Read two numbers from the user

//     int max;

//     // Find the greater of the two numbers
//     if (a > b) {
//         max = a;
//     } else {
//         max = b;
//     }

//     // Loop to find LCM
//     while (1) {
//         // If max is divisible by both a and b, then it is the LCM
//         if (max % a == 0 && max % b == 0) {
//             printf("%d", max);  // Print the LCM
//             break;
//         } else {
//             max = max + 1;  // Try the next number
//         }
//     }

//     return 0;
// }




// ////////////////////////////////////GCD////////////////////////////////
// #include <stdio.h>

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b);  // Read two numbers

//     int gcd;

//     // Loop from 1 to the smallest of a and b
//     if (a < b) {
//         gcd = a;
//     } else {
//         gcd = b;
//     }

//     // Keep checking until we find a number that divides both
//     while (gcd > 0) {
//         if (a % gcd == 0 && b % gcd == 0) {
//             printf("%d", gcd);  // Print the GCD
//             break;
//         } else {
//             gcd = gcd - 1;  // Check the next smaller number
//         }
//     }

//     return 0;
// }



// ////////////////////////////////////////COUNT WORDS IN STRING////////////////////
// #include <stdio.h>

// int main() {
//     char str[100];
//     int i = 0, count = 0;

//     // Take input with spaces
//     scanf("%[^\n]", str);  // reads the full line including spaces

//     // Loop through the string
//     while (str[i] != '\0') {
//         // Check if current char is not a space and previous is a space or it's the first word
//         if ((i == 0 && str[i] != ' ') || (str[i] != ' ' && str[i - 1] == ' ')) {
//             count++;  // New word found
//         }
//         i++;
//     }

//     // Output the result
//     printf("%d", count);

//     return 0;
// }





// ///////////////////////////////////PERFECT NUMBER/////////////////////////
// #include <stdio.h>

// int main() {
//     int n, sum = 0;
//     scanf("%d", &n); // Input number

//     // Check all numbers less than n
//     for (int i = 1; i < n; i++) {
//         if (n % i == 0) { // if i divides n completely
//             sum += i; // add i to sum
//         }
//     }

//     // Compare sum with the number
//     if (sum == n) {
//         printf("Perfect Number");
//     } else {
//         printf("Not a Perfect Number");
//     }

//     return 0;
// }





// /////////////////////////////Palindrom string check///////////////
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];
//     int i, len;

//     scanf("%s", str);  // Read string (without spaces)
//     len = strlen(str);

//     for(i = 0; i < len / 2; i++) {
//         if(str[i] != str[len - i - 1]) {
//             printf("No");
//             return 0;  // Exit the program if not palindrome
//         }
//     }

//     printf("Yes");
//     return 0;
// }






// #include<stdio.h>
// int main(){
//     int n,arr[100],count=1,i;
//     scanf("%d",&n);

//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         if(arr[i]!= -1){
//             count=1;
//         for(int j = i + 1; j<n;j++){
//             if(arr[i]==arr[j]){
//                 count++;
//                 arr[j]= -1;
                
//             }
//         }
//         printf("%d %d\n",arr[i],count);
//     }
//     }
//     return 0;
// }



// #include<stdio.h>
// int main(){
//     int n,arr[100];
//     scanf("%d",&n);

//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<n;i++){
//         for(int j = i + 1;j<n;j++){
//             if (arr[i]==arr[j]){
//                 printf("%d",arr[i]);
//                 break;
//             }
            
//         }
        
//     }
//     return 0;
// }





// #include<stdio.h>
// int main(){
//     int n,temp,digit,reverse=0;
//     scanf("%d",&n);
//     temp=n;
//     for(;temp!=0;temp=temp/10){
//         digit=temp%10;
//         reverse=reverse*10+digit;
//     }
//     if(n==reverse){
//         printf("Palindrome no");
//     }
//     else{
//         printf("Not Palindrome no");
//     }
// }
