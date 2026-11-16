/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
//CSCI 271 Weronika Martyna assignment 5 score_stat

#include <iostream> 
using namespace std;

int main()
{
   const int SIZE = 5; //declares SIZE of data set 
   int scores[SIZE]; //stores variable
   
    for (int i=0; i<SIZE; i++){ //array to keep count the passes
        cout<<"Score "<< (i+1)<<": "; //output for each 
        cin>> scores[i]; //input for each
}

int sum=0; //start sum value
int highest=scores[0]; //start highest value
int lowest=scores[0]; //start lowest valude 
 
for (int i=0;i<SIZE; i++){ //sum of scores
    sum+=scores[i]; //sums 
    
    if (scores[i]>highest){ //if higher then previous, store higher
        highest=scores[i];
    }
    
    if (scores[i]<lowest){ //if lower then previous, store lower 
        lowest=scores[i];
    }
}

double Average= static_cast <double>(sum)/ SIZE; //equation for average

cout<<"Scores: "; //output 
for (int i=0; i<SIZE; i++){
    cout<<" "<<scores[i];
}
cout<<endl;

cout<<"Sum: "<<sum<<endl; //output 
cout<<"Average: "<<Average<<endl; //output 
cout<<"higest: "<<highest<<endl; //output 
cout<<"Lowest: "<<lowest<< endl; //output 

    return 0; //ends code 
}
