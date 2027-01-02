#ifndef RANDOM_NUMS_CPP
#define RANDOM_NUMS_CPP
#include <random>
class RandomNums
{
public:
    static RandomNums& Instance()
    {
        static RandomNums inst;
        return inst;
    }

    int32_t Int(int32_t min, int32_t max)
    {
        std::uniform_int_distribution<int32_t> dist(min, max);
        return dist(m_Gen);
    }

private:
    RandomNums() : m_Gen(std::random_device{}()) {}
    std::mt19937 m_Gen;
};

#endif //RANDOM_NUMS_CPP