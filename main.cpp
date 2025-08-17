#include<iostream>
using namespace std;
int main()
{
    cout<<"Please enter a number for 1 to 4 :";
    int num;
    cin>>num;
    switch(num)
    {
        case 1:
        cout<<"Addition";
        cout<<endl;
        int a,b;
        cout<<"Please enter a number";
        cin>>a;
        cout<<"Please enter a number";
        cin>>b;
        cout<<"The result by addition is :"<<a+b;
        break;
        case 2:
        cout<<"Subtraction";
        cout<<endl;
        int c,d;
        cout<<"Please enter a number";
        cin>>c;
        cout<<"Please enter a number";
        cin>>d;
        cout<<"The result by subtraction is :"<<c-d;
        break;
        case 3:
        cout<<"Multiplication";
        cout<<endl;
        int e,f;
        cout<<"Please enter a number";
        cin>>e;
        cout<<"Please enter a number";
        cin>>f;
        cout<<"The result by multiplication is :"<<e*f;
        break;
        case 4:
        cout<<"Division";
        cout<<endl;
        double g,h;
        cout<<"Please enter a number";
        cin>>g;
        cout<<"Please enter a number";
        cin>>h;
        cout<<"The result by division is :"<<g/h;
        break;
        
    }
    
}
