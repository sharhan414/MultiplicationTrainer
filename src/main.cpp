#include <iostream>
#include "MathTrainer.h"
#include "MultiNums.h"
using namespace std;

int main()
{
    MultiNums mt(15, MathTrainer::Mode::Addition);

    switch (mt.getMode())
    {
    case MathTrainer::Mode::Addition:
        cout << mt.getFirstNum() << "+" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;

        break;
    case MathTrainer::Mode::Subtraction:
        cout << mt.getFirstNum() << "-" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;

        break;
    case MathTrainer::Mode::Multiplication:
        cout << mt.getFirstNum() << "*" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;
        break;
    case MathTrainer::Mode::Division:
        cout << mt.getFirstNum() << "/" << mt.getSecondNum() << "=" << mt.getAnswer() << endl;

        break;

    }

   
    cout<<"END PROGRAMM"<<endl;
    
    return 0;

}
