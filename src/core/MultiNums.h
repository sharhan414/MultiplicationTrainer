#ifndef MULTI_NUMS_CPP
#define MULTI_NUMS_CPP
#include <cstdint>

class MultiNums
{
public:
	enum class Mode {
		Addition,       // +
		Subtraction,    // -
		Multiplication, // *
		Division        // /
		// При необходимости можно добавить: Mixed (вперемешку)
	};

	 MultiNums(int32_t MaxVAl,Mode md);
	~MultiNums();


	int32_t getFirstNum();
	int32_t getSecondNum();
	int32_t getAnswer();
	Mode getMode();


private:
	void calcAnswer();


private:
	int32_t m_FirstNum, m_SecondNum,m_Answer;
	Mode m_Mode = Mode::Addition;



};

#endif //MULTI_NUMS_CPP