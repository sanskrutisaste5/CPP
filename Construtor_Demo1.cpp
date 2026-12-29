#include<iostream>
using namespace std;

// Encapsulation
class Marvellous
{
    //Access Specifier
    public:
    int No1, No2;   //Characteristics

    //default constructor
    Marvellous()
    {
        cout<<"Inside Default constructor\n";

        No1=0;
        No2=0;
    }
    
    //Paramtrised constructor
     Marvellous(int A, int B)
    {
        cout<<"Inside Paramtrised constructor \n";
        No1=A;
        No2=B;
    }

    //copy constructor
    Marvellous(Marvellous &ref)
    {
         cout<<"Inside copy constructor\n";
         No1=ref.No1;
         No2=ref.No2;
    }

    //destructor
    ~Marvellous()
    {
        cout<<"Inside Destructor\n";
    }
};

int main()
{
    cout<<"Inside main\n";
    Marvellous mobj;             //default constructor
    Marvellous mobj2(11,21);     //paramtrised constructor
    Marvellous mobj3(mobj2);     //copy constructor
   
    cout<<"End of main\n";
    
    return 0;
}       //All destructors gets called 