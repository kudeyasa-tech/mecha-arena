/******************************************************************
Program: [TT1L_G04.cpp]
Course: OOPDS
Trimester: 2630
Group Number: [G04]
Lecture Section: [TC1L]
Tutorial Section: [TT1L]
Member 1: Lee Shao Hong 261UC26111
Member 2: Lim Zhi Yun 261UC260RB
Member 3: Yeow San See 261UC250SL
Member 4: Chang Wen Bing 261UC2605U
******************************************************************/
#include <iostream>
#include <random>
#include <sstream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>

class Robot
{
};

// intermediate classes
class MovingRobot : public Robot
{
};
class ShootingRobot : public Robot
{
};
class SeeingRobot : public Robot
{
};
class SteppingRobot : public Robot
{
};

// robot type
class RoboCop : public MovingRobot, public ShootingRobot, public SeeingRobot
{
};
class Terminator : public MovingRobot, public SteppingRobot, public SeeingRobot
{
};

int main()
{
    int x;
    int y;
    int rows;
    int columns;
    int steps;
    std::string type;
    std::string robotName;
    std::string xCoords;
    std::string yCoords;
    std::string random;
    std::ifstream inputFile("simfile.txt");

    if (!inputFile.is_open())
    {
        std::cout << "Unable to open file!";
        return 1;
    }

    inputFile >> rows >> columns >> steps;

    while (inputFile >> type >> robotName >> xCoords >> yCoords)
    {
        // if (xCoords == "random")
        // {
        //     // Handle random coordinate
        // }
        // else
        // {
        //     x = std::stoi(xCoords);
        // }

        // if (yCoords == "random")
        // {
        //     // Handle random coordinate
        // }
        // else
        // {
        //     y = std::stoi(yCoords);
        // }
        x = std::rand() % columns + 1;
        y = std::rand() % rows + 1;
    }

    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    

    char **grid = new char *[rows];

    for (int i = 0; i < rows; i++)
    {
        grid[i] = new char[columns];
    }

    for (int i = 0; i < rows; i++)
    {
        delete[] grid[i];
    }

    delete[] grid;
}
