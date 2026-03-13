#include "Team.h"

using namespace std;

void Team::incrementScore()
{
    score++;
}

int Team::getScore() const { return score; }

void Team::resetScore()
{
    score = 0;
}

void Team::winSet()
{
    setsWon++;
}

int Team::getSetsWon() const
{
    return setsWon;
}

string Team::getName() const
{
    return teamName;
}