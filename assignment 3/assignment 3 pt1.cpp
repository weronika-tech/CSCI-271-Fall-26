/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream> // language being used 
using namespace std; // condenses the program

int main() //tells the computer where to start reading 
{
    cout<<"Please enter the tempurature in fahrenheit:"; //asks for used input
    int temp ; //stores the input as a variable
    cin>> temp ; //takes user input to be the variable
    
    if (temp < 32){ //first condition
        cout<<" That is Freezing"; //if the condition is met, what is to be printed
    }
    else if (temp <60){ //second condition
        cout<<" That is Cold"; //if the second condition is met, what is to be printed
    }
    else if (temp<75){ //third condition
        cout<<"That is Mild"; //if the condition is met, what is to be printed
    }
    else{ //if the other conditions are not met
        cout<<"That is Hot"; //what is to be printed 
    }

    return 0; //ends the code
}
