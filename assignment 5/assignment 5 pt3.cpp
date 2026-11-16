/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//CSCI 271 Weronika Martyna assignmnet 5
#include <iostream>
using namespace std;

    void printF(const int arr[], int size) //forward array
    {
        for (int i=0; i< size; i++) //array
        {
            cout << arr[i]<<" "; //print 
        }
        cout<< endl; //print 
    }
    
    void printR(const int arr[], int size){ //reverse 
        for (int i=size-1;i>=0; i--) //array
        {
            cout<< arr[i]<< " "; //print 
        }
        cout<< endl; //print 
    }
    
    int countO(const int arr[], int size, int limit) //count 
    {
        int count=0;//counter set to zero
        for (int i=0; i<size; i++) //array
        {
            if (arr[i]> limit) //array
            {
                count++; //count increases
            }
        }
        return count; 
    }
    
    
int main(){ //start of actual code
    const int SIZE=6; //amount in data
    int value [SIZE]={14,3,27,9,50,21}; //data set 
    
    cout<<"Forward: "; //print forward
    printF(value, SIZE); 
    
    cout<<"Reverse: "; //print reverse
    printR(value, SIZE);
    
    int limit; //count 
    cout<<"total of the values: "; //print count 
    cin>>limit; //input 
    
    cout<< "count: "<<countO (value, SIZE, limit)<< endl; //print line 56

    return 0; //end code
}
