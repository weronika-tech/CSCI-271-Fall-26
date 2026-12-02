/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//CSCI 271 Assignmnet 7 Weronika Martyna Binary search 
#include <iostream>
using namespace std;

int main()
{
    const int SIZE=8; //declare size of code
    int arr[SIZE]={11,22,33,44,55,66,77,88}; //data bank
    int num; //target number being looked for
   cout<< "Please enter a number to search for:"<<endl; //ask for input 
    
    cin>> num; //store input target number
    
    int low=0; //base line 
    int high=SIZE-1; //base line 
    int found= -1; //end code 
    
    while (low<=high) { //looking 
    int mid=(low+high)/2; 
    
    if (arr[mid]== num){ //looking 
        found=mid;
        break;
    } 
    else if (arr[mid]<num){ // looking over the middle
    low=mid+1;
    } 
    else{ //looking below the middle
        high=mid-1;
    }
    }
    
    if (found !=-1){ 
        cout<<num<< " found in index "<<found<<endl; //if number is found in the index
    } else {
        cout <<num <<" not found"<< endl; //if it is not found in the index
    }

    return 0;
}