#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

#include "Team.h"
#include "MatchScore.h"

using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    
    srand(time(0));

    MatchScore match("FCBSA", "THPT Kim Cương");

    cout << ">>> BẮT ĐẦU TRẬN ĐẤU BÓNG CHUYỀN <<<\n";

    while (!match.isMatchEnded())
    {
        int randomScorer = rand() % 2 + 1;
        match.addPoint(randomScorer);
    }

    return 0;
}