#include <iostream>
#include "Player.h"
#include "StandState.h"

Player::Player()
    : CurrentState(new StandState(this))
{

}

void Player::Step()
{
    CurrentState->Step();
}   
