/******************************************************************
Program: [TT1L_G04.cpp]
Course: OOPDS
Trimester: 2630
Group Number: [G04]
Lecture Section: [TC1L]
Tutorial Section: [TT1L]
Member 1: Lee Shao Hong 261UC26111
Member 2: Chang Wen Bing 261UC2605U
Member 3: Lim Zhi Yun 261UC260RB
Member 4: Yeow San See 261UC250SL
******************************************************************/
#include <iostream>
class Robot
{
    private:
        int health;

public:
    Robot() { std::cout << "Default Constructor" << std::endl; }
    
    ~Robot() { std::cout << "Destructor" << std::endl; }
};

int main()
{

    return 0;
}
