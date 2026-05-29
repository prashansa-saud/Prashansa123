#include<iostream>
using namespace std;
inline int compare(int a, int b)
 {
    cout<< "The greater number is " << (a>b ? a : b) << endl;
    return 0;

 }
int main()
    {
        compare(5, 6);
        return 0;
    }