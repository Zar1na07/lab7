#include <iostream>
using namespace std;

//PROBLEM 1

// int multiply(int a,int b) {
//     return a * b;
// }
//
// int main() {
//     int a,b;
// cin>>a>>b;
//     cout<<multiply(a,b);
//
// }

//PROBLEM 2
// int parameters(int v1,int v2,int t) {
// return (v2-v1)/t;
//
// }
// int main() {
//     int v1,v2,t;
//     cin>>v1>>v2>>t;
//     cout<<parameters(v1,v2,t);
//
// }

//PROBLEM 3
// void fun(float r) {
//     double circumference=2*3.14*r;
//     double area=r*r*3.14;
//     cout<<"circumference="<<circumference<<endl;
//     cout<<"area="<<area<<endl;
// }
//
// int main() {
//     int r;
// cin>>r;
//     fun(r);
//
// }

//PROBLEM 4

// void fun(float r) {
//          double circumference=2*3.14*r;
//          double area=r*r*3.14;
//          cout<<"circumference of circle= "<<circumference<<endl;
//          cout<<"area of circle= "<<area<<endl;
//      }
// void function(float a,float b) {
//     float perimeter=2*(a+b);
//     float area=a*b;
//     cout<<"perimeter of rectangle= "<<perimeter<<endl;
//     cout<<"area of rectangle= "<<area<<endl;
//
// }
// int main() {
//     float a,b,r;
//     cout<<"enter first side";cin>>a;
//     cout<<"enter second side";cin>>b;
//     cout<<"enter radius";cin>>r;
//     fun(r);
//     function(a,b);
// }

//PROBLEM 5

// void swapnumber(int &a, int &b) {
//     a=a+b;
//     b=a-b;//b a ga aylandi
//     a=a-b;
//     cout<<"a= "<<a<<" b= "<<b<<endl;
// }
// int main() {
//     int a,b;
//     cin>>a>>b;
//     cout<<"after swapping "<<endl;
//     swapnumber(a,b);
// }

//PROBLEM 6
// int Factorial(int a) {
// int fact = 1;
//     for (int i = 1; i <= a; i++) {
//         fact *= i;
//     }
//     return fact;
// }
// int main() {
// int numb;
//     cin>>numb;
//     cout<<"factorial is "<<Factorial(numb);
//
// }

//PROBLEM 7

// int gcd(int num1,int num2) {
//     while(num2!=0) {
//         int t=num2;
//         num2=num1%num2;
//         num1=t;
//     }
//     return num1;
// }
// int main() {
// int a,b;
//     cin>>a>>b;
//     cout<<"GCD = "<<gcd(a,b);
//
// }

//PROBLEM 8
// void function1(float a,float b,float c) {
//     if (b>a){
//         if (b>c) {
//             cout<<"max is "<<b;
//         }
//         else {cout<<"max is "<<c;}
//     }
// else if (c>a) {
//     cout<<"max is "<<c;
// }
//     else {
//         cout<<"max is "<<a;
//     }
//     cout<<endl;
// }
// void function2(float a,float b,float c) {
//    if (b<a) {
//        if (b<c) {
//            cout<<"min is = "<<b;
//        }
//        else {cout<<"min is "<<c;}
//    }
// else if (c<a) {
//     cout<<"min is "<<c;
// }
//     else {cout<<"min is "<<a;}
// }
//
// int main() {
//     float a,b,c;
//     cin>>a>>b>>c;
//     function1(a,b,c);
//     function2(a,b,c);
//
// }

//PROBLEM 9
// void sum(float a,float b){
//
//     cout<<"a+b="<<a+b;
//     cout<<endl;
// }
// void subtract(float a,float b) {
//     cout<<"a-b="<<a-b;
//     cout<<endl;
// }
// void multiply(float a,float b) {
//
//     cout<<"a*b="<<a*b;
//     cout<<endl;
// }
// void divide(float a,float b) {
//     cout<<"a/b="<<a/b;
//     cout<<endl;
// }
//
// int main() {
//     float a,b;
//     cin>>a>>b;
//     sum(a,b);
//     subtract(a,b);
//     multiply(a,b);
//     divide(a,b);
// }


//PROBLEM 10
// int getTriangularnumber(int n) {
//     return n*(n+1)/2;
// }
// int main() {
//     int line=5;
//     for (int i=1; i<=75; i++) {
//         cout << getTriangularnumber(i) << "  ";
//         if (i%line==0) {
//             cout<<endl;
//         }
//     }
// }


//PROBLEM 11
// void displayEven(int number) {
//     int a;
//     while (number/10!=0) {
//         a =number%10;
//         if (a%2==0) {
//             cout<<a<<"  ";
//
//         }
//         number/=10;
//     }
// }
// int main() {
//     int b;
//     cout<<"enter a number= ";cin>>b;
//     displayEven(b);
// }

//PROBLEM 13

// int numberOfDaysInFebruary(int year) {
//     if (year % 4 == 0) {
//         cout<<"in "<<year<<"year february is 29 days ";
//     }
//     else {
//         cout<<"in "<<year<<"year february is 28 days ";
//     }
//     cout<<endl;
//     return year;
//
// }
//
// int main() {
// int year1=1985, year2=1984, year3=1983;
//     numberOfDaysInFebruary(year1);
//     numberOfDaysInFebruary(year2);
//     numberOfDaysInFebruary(year3);
//
// }

//PROBLEM 15
// void printASCII(char ch1, char ch2, int numberPerLine) {
//     int count = 0;
//
//     for (char ch = ch1; ch <= ch2; ch++) {
//         cout << ch << "->" << int(ch) << "   ";
//         count++;
//
//         if (count % numberPerLine == 0) {
//             cout << endl;
//         }
//     }
//     if (count % numberPerLine != 0) {
//         cout << endl;
//     }
// }
//
// int main() {
//     cout << "ASCII values of characters from 'a' to 'm' is " << endl;
//     printASCII('a', 'm', 6);
// }

