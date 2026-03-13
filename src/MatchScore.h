#pragma once
#include "Team.h"
#include <string>

class MatchScore
{
private:
    Team teamA;
    Team teamB;
    int currentSet;
    bool matchEnded;

public:
    MatchScore(std::string nameA, std::string nameB)
        : teamA(nameA), teamB(nameB), currentSet(1), matchEnded(false) {}

    // Kiểm tra xem set hiện tại đã kết thúc chưa
    bool isSetOver();

    void handleSetEnd();

    void addPoint(int);

    // In bảng tỉ số ra màn hình
    void displayScore() const;

    bool isMatchEnded() const;
};