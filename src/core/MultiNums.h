#ifndef MULTI_NUMS_CPP
#define MULTI_NUMS_CPP
#include <cstdint>
#include "MathTrainer.h"


class MultiNums
{
public:


	 MultiNums(int32_t MaxVAl, MathTrainer::Mode md);
	~MultiNums();


	int32_t getFirstNum();
	int32_t getSecondNum();
	int32_t getAnswer();
	MathTrainer::Mode getMode();


private:
	void CalcAnswer();


	void GenerateRandNums(int32_t MaxVal);


private:
	int32_t m_FirstNum, m_SecondNum,m_Answer;
	MathTrainer::Mode m_Mode ;



};

#endif //MULTI_NUMS_CPP