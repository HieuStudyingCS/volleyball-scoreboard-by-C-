#pragma once
#include <iostream>
#include <string>

class Team
{
private:
    std::string teamName;
    int score;
    int setsWon;

public:
    Team(std::string name) : teamName(name), score(0), setsWon(0) {}

    void incrementScore();
    int getScore() const;
    void resetScore();

    void winSet();
    int getSetsWon() const;

    std::string getName() const;
};


