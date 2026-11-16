/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
// CSCI 271 Assignment 5 Weronika Martyna
#include <iostream>
using namespace std;

int main()
{
    const int SIZE=10; //how many numbers are in the data set
    int data[10]={7,12,5,12,41,3,12,8,21,5}; //provided data set
    
    int number; //number being looked for 
    cout << "Enter a number to look for: "; //output asking for the wanted data
    cin>> number; //input of the number
    
    int found= -1; //looking in the data set
    int count=0; //starts at 0 for times it is in the data set
    
    for (int i=0; i < SIZE; i++) //array
    {
        if (data[i]==number) //looks in the data set 
        {
            if (found==-1) //if the data is found 
            {
                found=i; //position
            }
        count++; //counts how many times it appears 
        }
    }
    
    if(found !=-1){ //if the number is found
        cout<<number<< " found in position "<<found<<endl; //ouput 
        cout<<number<<" appears "<< count <<" times"; //output 
    }
    else {
        cout<< number <<" was not found"; //output if not found 
    }

    return 0; //ends code 
}
