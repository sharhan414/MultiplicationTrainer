#include "MultiNums.h"
#include "RandomNums.h"
#include <random>

MultiNums::MultiNums(int32_t MaxVal, MathTrainer::Mode md):m_Mode(md)
{
    GenerateRandNums(MaxVal);
  
    CalcAnswer();
}

MultiNums::~MultiNums()
{
}

int32_t MultiNums::getFirstNum()
{
    return m_FirstNum;
}

int32_t MultiNums::getSecondNum()
{
    return m_SecondNum;
}

int32_t MultiNums::getAnswer()
{
    return m_Answer;
}

MathTrainer::Mode MultiNums::getMode()
{
    return m_Mode;
}

void MultiNums::CalcAnswer()
{
    switch (m_Mode)
    {
    case MathTrainer::Mode::Addition:

        m_Answer = m_FirstNum + m_SecondNum;

        break;
    case MathTrainer::Mode::Subtraction:
        m_Answer = m_FirstNum - m_SecondNum;

        break;
    case MathTrainer::Mode::Multiplication:
        m_Answer = m_FirstNum * m_SecondNum;

        break;
    case MathTrainer::Mode::Division:
        m_Answer = m_FirstNum / m_SecondNum;

        break;
    }

}

void MultiNums::GenerateRandNums(int32_t MaxVal)
{
    switch (m_Mode)
    {
        case MathTrainer::Mode::MixAddSubtr:
        {
            int32_t mode = RandomNums::Instance().Int(1, 2);       
            m_Mode = (mode == 1) ? MathTrainer::Mode::Addition : MathTrainer::Mode::Subtraction;
            break;
        }

        case MathTrainer::Mode::MixMultipDiv:
        {            
            int32_t mode = RandomNums::Instance().Int(1, 2);
            m_Mode = (mode == 1) ? MathTrainer::Mode::Multiplication: MathTrainer::Mode::Division;
            break;
        }

        case MathTrainer::Mode::MixedAll:
        {  
            int32_t mode = RandomNums::Instance().Int(1 , 4);
            switch (mode)
            {
                case 1: m_Mode = MathTrainer::Mode::Addition;      break;
                case 2: m_Mode = MathTrainer::Mode::Subtraction;   break;
                case 3: m_Mode = MathTrainer::Mode::Multiplication; break;
                case 4: m_Mode = MathTrainer::Mode::Division;      break;
            }
            break;
        }
    }

    if (m_Mode == MathTrainer::Mode::Division) // условие для деления без остатка
    {
        while (true)
        {
            m_FirstNum =  RandomNums::Instance().Int(1, MaxVal);
            m_SecondNum = RandomNums::Instance().Int(1, MaxVal);
            if (m_FirstNum % m_SecondNum == 0 and m_FirstNum != m_SecondNum and m_SecondNum != 1)
            {
                break;
            }
        }
    }
    else
    {
        m_FirstNum = RandomNums::Instance().Int(1, MaxVal);
        m_SecondNum = RandomNums::Instance().Int(1, MaxVal);
    }
}
