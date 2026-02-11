#include "TournamentMember.h"
// Print Players, coaches and referees
int main()
{
    Player::changeloc("Hamburg");

    Player attacker1("Lionel", "Messi", "24-06-1987", "Player", 10, "Attacker", "Left", 890);
    Player defender1("Virgil", "van Dijk", "08-07-1991", "Player", 4, "Defender", "Right", 205);
    Player midfielder1("Jude", "Bellingham", "29-06-2003", "Player", 22, "Midfielder", "Right", 72);

    attacker1.printi();
    defender1.printi();
    midfielder1.printi();

    attacker1.getGoals();

    cout << attacker1.getGoals() << endl;

    return 0;
}