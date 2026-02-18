#ifndef STANDSTATE_H
#define STANDSTATE_H    
#include "State.h"

class StandState : public State
{
public:
    StandState(Player* owner);
    virtual void Step() override;

    private:
        int CountDown;
};
#endif // STANDSTATE_H