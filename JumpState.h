#ifndef JUMPSTATE_H
#define JUMPSTATE_H 
#include "State.h"

class JumpState : public State
{
public:
    JumpState(Player* owner);
    virtual void Step() override;

private:
    int CountDown;
};
#endif // JUMPSTATE_H