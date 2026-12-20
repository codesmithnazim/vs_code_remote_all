using namespace std;
#include <iostream>
#include <math.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    // string name = "ali";
    // cout << name;
    // cout <<"total characters of the name "<< name.size() << "\n and the size of the name array is " << sizeof(name);

    char name[] = {'a' , 'l', '\n' , 'i','\0'};
    cout<< name ;
    char fatherName[] = "Muhammad Aslam";
    cout << "length of the name : "<< strlen(fatherName) << "\nSize of the name : "<< sizeof(fatherName )<<endl ;
    // cout <<"total characters of the name "<< strlen(name) << "\n and the size of the name array is " << sizeof(name);
    return 0;
}
