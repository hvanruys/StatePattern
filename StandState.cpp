#include <iostream>
#include "Player.h"
#include "StandState.h"
#include "JumpState.h"

StandState::StandState(Player *owner)
    : State(owner), CountDown(5 + (rand() % 6))
{
    std::cout << "STAND STATE CREATED... Countdown = " << CountDown << std::endl;
}

void StandState::Step()
{
    std::cout << "STAND STATE STEP ... Countdown = " << (CountDown - 1) << std::endl;
    if (--CountDown <= 0)
    {
        Owner->ChangeCurrentState<JumpState>();
        return;
    }
}