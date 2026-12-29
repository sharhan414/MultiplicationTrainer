#include <iostream>


#include "MultiNums.h"
using namespace std;

int main()
{
    MultiNums mt(15,MultiNums::Mode::Addition);

    switch (mt.getMode())
    {
    case MultiNums::Mode::Addition:
        cout << mt.getFirstNum() << "+" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;

        break;
    case MultiNums::Mode::Subtraction:
        cout << mt.getFirstNum() << "-" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;

        break;
    case MultiNums::Mode::Multiplication:
        cout << mt.getFirstNum() << "*" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;
        break;
    case MultiNums::Mode::Division:
        cout << mt.getFirstNum() << "/" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;

        break;

    }

   
    cout<<"END PROGRAMM"<<endl;
    
    return 0;

}
