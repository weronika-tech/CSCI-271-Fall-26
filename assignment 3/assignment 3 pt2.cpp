/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream> //language
using namespace std; //condenses program

int main()//where the computer starts to read
{
    cout<<"Please enter your age: "; //asks for age
    int age ; //variable for age is assigned
    cin>> age; //takes input and sets as the variable
    
    cout<<"are you a member (Y or N): "; //asks for status
    char member; //varibale for status
    cin>>member; // stores status
    
    if (age<=18&&member=='Y'|| age>60){ //conditions that need to be met
        cout<<"You qualify for a discount!"; //print if they are met
    }
    else {
        cout<<"You do not qualify for a discount."; //print if they are not met
    }
    
    return 0; //ends code
}
