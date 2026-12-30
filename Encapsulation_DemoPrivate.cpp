#include<iostream>
using namespace std;

// Encapsulation
class Marvellous
{
    //Access Specifier (By default Private
  
    int No1, No2;   //Characteristics

    void Fun()       // Behavior
    {
        cout<<"Inside Fun\n";
    }

    void Gun()
    {
        cout<<"Inside Gun\n";  // Behavior
    }

};

int main()
{

    //Object creation(Instance)
    Marvellous mobj1;
    Marvellous mobj2;

    cout<<sizeof(mobj1)<<"\n"; //8

    cout<<mobj1.No1<<"\n";     //error
    mobj1.Fun();              //error
    mobj2.Fun();              //error

    mobj1.Gun();              //error

    return 0;
}