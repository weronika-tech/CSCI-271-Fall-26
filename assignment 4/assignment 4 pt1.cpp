/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream> //what coding langauge is being used
using namespace std; //simplifies the code 

int main() //start of code
{
    cout<<"Please enter a value between 1 and 10"<<endl; //asks for input 
    int number; //variable is named
    cin>> number; //stores input 
    
    for (int i=1; i<=10; ++i){ 
        //simplifies the code, start value for 1, where i ends and the addition to increase the counter
        cout<< number<< "x" << i << "="<< (number * i) <<endl; //prints each multiplication
    }
    

    return 0; //ends code
}
