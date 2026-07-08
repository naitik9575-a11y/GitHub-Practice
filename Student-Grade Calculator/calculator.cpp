#include <iostream>
#include<string>
using namespace std;
int main(){
int marks;
string name;
cout<<"enter name";
cin>>name;

cout<<"enter marks";
cin>>marks;
if (marks>=90)
{
    cout<<"A";
}
else if (marks>=80&&marks<90)
{
cout<<"B";
}
else if (marks>=70&&marks<80)
{
    cout<<"C";
}
else if (marks>=60&&marks<70)
{
    cout<<"D";
}
else
{
cout<<"fail";
}
return 0;
}














