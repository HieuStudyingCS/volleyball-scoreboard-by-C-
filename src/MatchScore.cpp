#include <iostream>
#include <cmath>

#include "MatchScore.h"
#include "Team.h"


using namespace std;

bool MatchScore::isSetOver()
{
    // Set 5 chạm 15 điểm, các set khác chạm 25 điểm
    int targetPoints = (currentSet == 5) ? 15 : 25;
    int scoreA = teamA.getScore();
    int scoreB = teamB.getScore();

    // Điều kiện thắng set: Có ít nhất 1 đội đạt đủ điểm target VÀ cách biệt >= 2 điểm
    if ((scoreA >= targetPoints || scoreB >= targetPoints) && abs(scoreA - scoreB) >= 2)
        return true;

    return false;
}

void MatchScore::handleSetEnd()
{
    if (teamA.getScore() > teamB.getScore())
        {
            teamA.winSet();
            cout << "[ KẾT THÚC SET " << currentSet << " ] => " << teamA.getName() << " THẮNG SET NÀY!\n";
        }
        else
        {
            teamB.winSet();
            cout << "[ KẾT THÚC SET " << currentSet << " ] => " << teamB.getName() << " THẮNG SET NÀY!\n";
        }
        cout << "-------------------------------------------------\n\n";

        if (teamA.getSetsWon() == 3 || teamB.getSetsWon() == 3)
        {
            matchEnded = true;
            string winner = (teamA.getSetsWon() == 3) ? teamA.getName() : teamB.getName();
            cout << "TRẬN ĐẤU KẾT THÚC! ĐỘI VÔ ĐỊCH: " << winner << "\n";
            cout << "Tỉ số chung cuộc " << teamA.getSetsWon() << " - " << teamB.getSetsWon() << "\n";
        }
        else
        {
            // Chuẩn bị cho set tiếp theo
            currentSet++;
            teamA.resetScore();
            teamB.resetScore();
            cout << ">>> BẮT ĐẦU SET " << currentSet << " <<<\n";
        }
}

void MatchScore::addPoint(int teamCode)
{
    if (matchEnded)
            return;

        if (teamCode == 1)
            teamA.incrementScore();

        else if (teamCode == 2)
            teamB.incrementScore();

        displayScore(); // Cập nhật bảng tỉ số sau mỗi pha bóng

        if (isSetOver())
            handleSetEnd();
}
void MatchScore::displayScore() const
{
    cout << "Set " << currentSet << " | "
            << teamA.getName() << " [" << teamA.getScore() << " - " << teamB.getScore() << "] " << teamB.getName()
            << " | Tỉ số Set: (" << teamA.getSetsWon() << " - " << teamB.getSetsWon() << ")\n";
}

bool MatchScore::isMatchEnded() const
{
    return matchEnded;
}
