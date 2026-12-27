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
class Robot {};

// intermediate classes
class MovingRobot : public Robot {};
class ShootingRobot : public Robot {};
class SeeingRobot : public Robot {};
class SteppingRobot : public Robot {};

class RoboCop : public MovingRobot, public ShootingRobot, public SeeingRobot {};
class Terminator : public MovingRobot, public SteppingRobot, public SeeingRobot {};

int main()
{
    RobotBase *r1 = new RobotCop();
    Robot *currentRobot;

    currentRobot->move();
    currentRobot->fire();
    currentRobot->look();

    Robot* r = new RoboCop();
    Robot* t = new Terminator();
    // test
    return 0;
}
