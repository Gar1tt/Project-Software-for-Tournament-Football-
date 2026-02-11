#include "TournamentMember.h"
#include <cstring>

string TourMem::location = "Default";

TourMem::TourMem()
{
    strncpy(firstname, "Unknown", 35);
    firstname[35] = '\0';

    strncpy(lastname, "Unknown", 35);
    lastname[35] = '\0';

    strncpy(dateofb, "0000-00-00", 10);
    dateofb[10] = '\0';

    job = "None";
    shirtnumber = 0;
}

TourMem::TourMem(const char *first, const char *last, const char *dob, const string &j, int shnum)
{
    cout << "Parametric con. called" << endl;

    strncpy(firstname, first, 35);
    firstname[35] = '\0';

    strncpy(lastname, last, 35);
    lastname[35] = '\0';

    strncpy(dateofb, dob, 10);
    dateofb[10] = '\0';

    job = j;
    shirtnumber = shnum;
}
TourMem::TourMem(const TourMem &other)
{
    cout << "Copu con. called" << endl;
    strncpy(firstname, other.firstname, 36);
    strncpy(lastname, other.lastname, 36);
    strncpy(dateofb, other.dateofb, 11);

    job = other.job;
    shirtnumber = other.shirtnumber;
}

void TourMem::setFirstname(const char *first)
{
    strncpy(firstname, first, 35);
    firstname[35] = '\0';
}
const char *TourMem::getFirstname() const
{
    return firstname;
}
void TourMem::setLastname(const char *last)
{
    strncpy(lastname, last, 35);
    lastname[35] = '\0';
}
const char *TourMem::getLastname() const
{
    return lastname;
}
void TourMem::setDateofb(const char *dob)
{
    strncpy(dateofb, dob, 35);
    dateofb[10] = '\0';
}
const char *TourMem::getDateofb() const
{
    return dateofb;
}
void TourMem::setJob(const string &j)
{
    job = j;
}
string TourMem::getJob() const
{
    return job;
}
void TourMem::setShirtnumber(int shnum)
{
    shirtnumber = shnum;
}
int TourMem::getShirtnumber() const
{
    return shirtnumber;
}

void TourMem::changeloc(const string &newloc)
{
    location = newloc;
}

void TourMem::printinfo() const
{
    cout << "\nFirst name: " << firstname << endl;
    cout << "Last name: " << lastname << endl;
    cout << "Date of birth: " << dateofb << endl;
    cout << "Job: " << job << endl;
    cout << "Shirt number: " << shirtnumber << endl;
    cout << "Location: " << location << endl;
}

TourMem::~TourMem()
{
    cout << "Destructor called..." << endl;
}

Player::Player() : TourMem(), position("Unknown"), foot("Unknown"), number(0), goals(0)
{
    cout << "Empty constructor called..." << endl;
}

Player::Player(const char *first, const char *last, const char *dob,
               const string &job, int shirtNum,
               const string &pos, const string &ft, int goa)
    : TourMem(first, last, dob, job, shirtNum),

      position(pos), foot(ft), goals(goa)
{
    cout << "Player created: " << first << " " << last << endl;
}

Player::Player(const Player &other) : position(other.position), foot(other.foot),
                                      goals(other.goals)
{
    cout << "Copy constructor called!" << endl;
}

void Player::setPosition(const string &pos)
{
    position = pos;
}

void Player::setFoot(const string &ft)
{
    foot = ft;
}

const string &Player::getPosition() const
{
    return position;
}

const string &Player::getFoot() const
{
    return foot;
}

int Player::getGoals() const
{
    return goals;
}

void Player::printi() const
{
    TourMem::printinfo();

    cout << "Position: " << position << endl;
    cout << "Foot: " << foot << endl;
    cout << "Goals: " << goals << endl;
}

Player::~Player()
{
    cout << "Destructor called!" << endl;
}