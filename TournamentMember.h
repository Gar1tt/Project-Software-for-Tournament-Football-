#ifndef TOURNAMENT_H
#define TOURNAMENT_H

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class TourMem
{
private:
    char firstname[36];
    char lastname[36];
    char dateofb[11];

    string job;
    int shirtnumber;

protected:
    static string location;

public:
    TourMem();
    TourMem(const char *first, const char *last, const char *dob, const string &j, int shnum);
    TourMem(const TourMem &);
    ~TourMem();
    void print() const;

    void setFirstname(const char *first);
    void setLastname(const char *last);
    void setDateofb(const char *dob);
    void setJob(const string &j);
    void setShirtnumber(int shnum);

    const char *getFirstname() const;
    const char *getLastname() const;
    const char *getDateofb() const;
    string getJob() const;
    int getShirtnumber() const;

    static void changeloc(const string &newloc);

    void printinfo() const;
};

class Player : public TourMem
{
private:
    string position;
    string foot;
    int number;
    int goals;

public:
    Player();
    Player(const char *first, const char *last, const char *dob,
           const string &job, int shirtNum,
           const string &pos, const string &ft, int goa);
    Player(const Player &other);
    ~Player();

    void setPosition(const string &pos);
    void setFoot(const string &ft);

    const string &getPosition() const;
    const string &getFoot() const;
    int getGoals() const;

    void printi() const;
};

#endif