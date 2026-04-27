//////////////////////OOPS in C++/////////////////////////////

/*//////////////////////////BASICS//////////////////////////////////////////
//class:--
// A class is a user-defined data type that can hold data and functions.
// It is a blueprint for creating objects.
// it is like hamne ek template banaya hai jisme hum data aur functions ko store kar sakte hain. fir us template se hum objects bana sakte hain. and ek shortcut ban jata hai, jo ham objecct define krke us template/properities ko use karte hain.

//object:--
// An object is an instance of a class.
// anything in real world that we can touch or feel is an object.
// it is like hamne class ka ek object banaya hai, jisse hum data aur functions ko use kar sakte hain

//____________________________________________________________________________________________________________________________________________________________________________________________________________________________________________________
//syntax of class:--

//ex-
#include <iostream>
#include <string>
using namespace std;

// class declaration
class Teacher{
    private: //is se salary ek private property ban gyi, which is not accessible outside the class
    double salary;
    // we can access the properties and methods of the class using the object
    // but in this case, we cannot access the properties and methods directly as they are by default private
    // we need to create public methods to access them
    public: // access specifier, public means we can access the properties and methods of the class using the object

    //properties //attributes
    string name;
    string dept;
    string subject;
    
    //methods(member functions) - isme aapko function hi likhna hai but ek proper class ke andar likhna hai
    void changeDepartment(string newDept) {
        dept = newDept; // change the department of the teacher
    }
    
};
class Students{
    public:
    string name;
    int rollNo;
    string course;
    double marks;

    void changeCourse(string newCourse) {
        course = newCourse; // change the course of the student
    }
};
int main(){
    // creating an object of the class Teacher
    Teacher t1; // here t1 is an object of class Teacher
    t1.name = "Suhani";      //to acess the properties from class, we use dot operator, [objectname.propertyname]
    t1.dept = "Computer Science";
    t1.subject = "C++"; 
//  t1.salary = 25000; //error bcoz salary is private
    cout<<t1.name<<endl;    
    return 0;
}
//_____________________________________________________________________________________________________________________________________________________________________________________________________________________________________________________
//ACCESS MODIFIERS:--
//a) public:-- data and methods are accessible to everyone, inside and outside the class 
//b) private:-- data and methods are accessible only from inside class
//c) protected:-- data and methods are accessible from inside class and to its derived class but not outside class
//_____________________________________________________________________________________________________________________________________________________________________________________________________________________________________________________

*/


/*/////////////////////////////Encapsulation//////////////////////////////
// it is wrapping up of data and member function in a single unit called class
//bas jo hamne pehla kra properties and methods ko ek class ke andr likh diya that is encapsulation
//data hiding bhhi hota hai encapsulation se, bcoz we can make the properties private
//class bnayi- tabhi access modifiers ko use kiya- aur private use kiya tabhi to data hiding bhi ho gyi- this is encapsulation
//_____________________________________________________________________________________________________________________________________________________________________________________________________________________________________________________
*/


/*/////////////////////////////Constructor//////////////////////////////
speacial method invoked automatically at the time of object creation, used for initialisation...
rules-a) same name as class
      b) doesnt have a return type
      c) only called once (automatically), at object creation
      d) memory allocation happens when constructor is called
//_____________________________________________________________________________________________________________________________________________________________________________________________________________________________________________________
EX- type 1: parameterized constructor
// it is a constructor that takes parameters to initialize the properties of the class

*/
#include<iostream>
using namespace std;
int main(){
    class Teacher{
        private:
            double salary;
        public:
            string name;
            string dept;
            string subject;

            // Constructor
            Teacher(string n, string d, string s, double sal) {
                name = n;
                dept = d;
                subject = s;
                salary = sal; // initializing the salary
            }
    }

}
