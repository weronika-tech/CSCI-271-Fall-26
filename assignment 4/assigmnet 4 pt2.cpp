/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream> // language
using namespace std; //simplifies code

int main() //start 
{
    cout<< "Please chose a number (1, 2, or 3)"<< endl; //asks
    
    int choice; //lables variable
    cin >> choice; //input and stores
    
    while (choice <1 || choice > 3){ // condition if the wrong choice is made
        cout << "Invalid, Please enter a correct choice: "<< endl; //output of wrong out put 
        cin >> choice; //asks for new input 
    }

cout <<"You chose option: "<< choice<< endl; //output if chosen correct 
 
    return 0; //end of code
}
