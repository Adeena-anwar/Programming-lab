/*
LAB : 03
Name : Adeena Anwar
Roll no : 06-SET-01
Date : 25-11-26
purpose : fix bug
*/

#include <iostream>
// Bug No:01 missing ; after std
using namespace std;

int main()
{
    // Bug No:02 missing ; after endl
    cout << "Wellcome to the lab!" << endl;

    // Bug No:03 Cout-c is case sensitive (correct is cout) and . is inside the comma
    cout << "Today we learn C++." << endl;

    // Bug No: 04 To print backslash in output double backslash (\\) is use
    cout << "Files are in C:\\lab01" << endl;

    // Bug No: 05 (") is missing after bye!
    cout << "Bye!" << endl;

    return 0;
}
