#include<iostream>
using namespace std;
class student
{
    private:string name;
    int roll;

    public:void setdata()
    {
       cout << "Enter the name of student: ";
         cin >> name;
        cout << "Enter the roll number of student: ";
        cin >> roll;
    }
    void display()
    {
        cout << "The name of student is " << name << endl;
        cout << "The roll number of student is " << roll << endl;
    }
};
int main()
{
    student s;
    s.setdata();
    s.display();
    return 0;
}