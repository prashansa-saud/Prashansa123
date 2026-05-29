#include<iostream>
#include<math.h>
using namespace std;
void area(int r)
 {
    cout << "The area of circle is " << 3.14*r*r << endl;
}
void area(int l, int b)
 {
    cout << "The area of rectangle is " << l*b << endl;
}
void area(int a, int b, int c)
 {
    int s = (a+b+c)/2;
    cout << "The area of triangle is " << sqrt(s*(s-a)*(s-b)*(s-c)) << endl;
    
}
int main() 
{
    area(5);
    area(5, 6);
    area(3, 4, 5);
    return 0;
}