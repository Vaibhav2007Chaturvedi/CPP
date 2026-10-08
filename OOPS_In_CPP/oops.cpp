// Member Function :
/**************************************/
// Inside a Class
// #include<iostream>
// using namespace std;
// class Student{
//     int marks;
// public:
//     void getmarks(){
//         marks=90;
//     }
//     void display(){
//         cout<<"Marks: "<<marks;  //90
//     }
// };
// int main(){
//     Student s;
//     s.getmarks();
//     s.display();
//     return 0;
// }
/**************************************/
// Outside the class:
// #include<iostream>
// using namespace std;
// class Student{
//     int marks;
//     public: 
//      void getdata();
//      void display();
// };
// void Student::getdata(){
//     marks=80;
// }
// void Student::display(){
//     cout<<"Marks: "<<marks;
// }
// int main(){
//     Student s;
//     //s.display(); //if you do it will give garbage value
//     s.getdata();
//     s.display(); //80
//     return 0;
// }

/**************************************/

//Member function calling another member function
#include<iostream>
using namespace std;
class Student{
    int marks;
    void display(){
        cout<<"Marks: "<<marks<<endl;
    }
    public:
     void getMarks(){
        marks=90;
        display();
     }
};
int main(){
    Student s;
    s.getMarks();
    return 0;
}