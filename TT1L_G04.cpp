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

class RobotView
{
private:
public:
    int id;
    int x;
    int y;
    int hp;
    bool alive;
};

class RobotBase
{
private:
public:
    virtual int getId() const = 0;
    virtual int getX() const = 0;
    virtual int getY() const = 0;
    virtual bool isAlive() const = 0;
    virtual void setPosition(int nx, int ny) = 0;
    virtual void takeTurn(int turnNum, const RobotView *others, int count) = 0;
    virtual ~RobotBase() = default;
};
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

class RoboCop : public MovingRobot, public ShootingRobot, public SeeingRobot
{
};
class Terminator : public MovingRobot, public SteppingRobot, public SeeingRobot
{
};

int main()
{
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
    }

    inputFile >> rows >> columns >> steps >> type >> robotName >> xCoords >> yCoords >> random;

    // type name x y
    while (inputFile >> type >> robotName >> xCoords >> yCoords)
    {
        // Process one robot's information
    }
    
    if (random == "random")
    {
        // Handle random coordinate
    }
    else
    {
        int x = std::stoi(random);
    }

    // simfile
    // - Battlefield dimensions: M × N
    // - Number of simulation steps:
    // - Robot information: Type, Name, X and Y coordinates
    return 0;
}
