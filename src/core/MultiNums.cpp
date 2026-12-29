#include "MultiNums.h"
#include <random>

MultiNums::MultiNums(int32_t MaxVAl, MultiNums::Mode md):m_Mode(md)
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, MaxVAl);

    if (m_Mode == Mode::Division) // условие для деления без остатка
    {
        while (true)
        {
            m_FirstNum = dist(gen);
            m_SecondNum = dist(gen);
            if (m_FirstNum % m_SecondNum == 0 and m_FirstNum != m_SecondNum and m_SecondNum != 1)
            {
                break;
            }
        }
    }
    else
    {
        m_FirstNum = dist(gen);
        m_SecondNum = dist(gen);
    }
  
    calcAnswer();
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

MultiNums::Mode MultiNums::getMode()
{
    return m_Mode;
}

void MultiNums::calcAnswer()
{
    switch (m_Mode)
    {
    case Mode::Addition:

        m_Answer = m_FirstNum + m_SecondNum;

        break;
    case Mode::Subtraction:
        m_Answer = m_FirstNum - m_SecondNum;

        break;
    case Mode::Multiplication:
        m_Answer = m_FirstNum * m_SecondNum;

        break;
    case Mode::Division:
        m_Answer = m_FirstNum / m_SecondNum;

        break;
    }

}
