/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
//CSCI 271 Assignment 7 Grade tracker Weronika Martyna
#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    vector<int> grades; //vector 
 
    int n; //number of grades
    cout << "How many grades? "; //asks for output 
    cin >> n; //accepts input 
 
    for (int i = 1; i <= n; i++) { //loop 
        int grade; //grade 
        cout << "Enter grade " << i << ": "; //asks for grade
        cin >> grade; //grade varable 
        grades.push_back(grade);
    }
 
    cout << "Grades:"; //input grades
    for (int g : grades) {
        cout << " " << g; //grade returned
    }
    cout << endl;
 
    cout << "Count: " << grades.size() << endl; //
 
    if (!grades.empty()) { //grades stats
        int sum = 0; 
        int highest = grades[0]; //highest grade
        for (int g : grades) {
            sum += g; //sum of grades used for avg
            if (g > highest) {
                highest = g;
            }
        }
 
        double average = static_cast<double>(sum) / grades.size();//calculates avg
 
        cout << "Average: " << average << endl; //output avg
        cout << "Highest: " << highest << endl; //output highest
    }
 
    return 0;
}
