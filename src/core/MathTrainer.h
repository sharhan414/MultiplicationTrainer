#ifndef MATH_TRAINER_CPP
#define MATH_TRAINER_CPP
#include <memory>
#include <vector>
#include <random>

class MultiNums;

class MathTrainer
{
public:
	enum class Mode {
		Addition,       // +
		Subtraction,    // -
		Multiplication, // *
		Division,        // /
		MixAddSubtr,    // + -
		MixMultipDiv,   // * /
		MixedAll         // + - * /
	};

	MathTrainer(int32_t count,int32_t vl);
	~MathTrainer();

	//void GenerateNums();

private:

	std::vector<MultiNums> m_TrainerNums;
	int32_t m_MaxVal;
	int32_t m_CountNums;
	std::mt19937 m_Gen;

};

#endif //MATH_TRAINER_CPP