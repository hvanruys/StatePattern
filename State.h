#ifndef STATE_H
#define STATE_H

class Player;

class State
{
public:
    State(Player* owner);
    virtual ~State() = default;
    virtual void Step() = 0;

protected:
    Player* Owner;
};
#endif // STATE_H