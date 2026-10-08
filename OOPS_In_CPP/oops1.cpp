// Outside Member function as inline:
/*************************************/
// #include<iostream>
// using namespace std;
// class Number{
//     int n;
//     public:
//      void getdata();
//      void square();
// };
// void Number::getdata(){
//     n=5;
// }
// inline void Number::square(){
//     cout<<"Square"<<n*n;
// }
// int main(){
//     Number s;
//     s.getdata();
//     s.square();
//     return 0;
// }
/*************************************/

#include<iostream>
using namespace std;
class Addition{
    int a,b;
    public:
     void getdata();
     int sum();
};
void Addition::getdata(){
    a=10;
    b=20;
}
inline int Addition::sum(){
    return a+b;
}
int main(){
    Addition s;
    s.getdata();
    cout<<"Sum "<<s.sum()<<endl;
}
