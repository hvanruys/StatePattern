#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>

class State;

class Player
{
public:
    Player();
    void Step();

    template <typename T>
    void ChangeCurrentState();

private:
    State *CurrentState;
};

template <typename T>
void Player::ChangeCurrentState()
{
    std::cout << "CHANGE STATE CALLED" << std::endl;
    delete CurrentState;
    CurrentState = new T(this);
}
#endif // PLAYER_H