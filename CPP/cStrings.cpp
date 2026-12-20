#include <iostream>
#include <vector>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
    char str[12] ;
    cout<<"please enter your name ";
    cin.getline(str,12 , 'w');
    cout << "str : " << str << endl;
    string fatherName ;
    // cin.getline(fatherName,20);
    return 0;
}