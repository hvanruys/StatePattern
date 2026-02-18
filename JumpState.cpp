#include <iostream>
#include "Player.h"
#include "StandState.h"
#include "JumpState.h"
JumpState::JumpState(Player* owner)
    : State(owner), CountDown(2 + (rand() % 3))
{
    std::cout << "JUMP STATE CREATED ... Countdown = " << CountDown << std::endl;
}   

void JumpState::Step()
{
    std::cout << "JUMP STATE STEP... Countdown = " << (CountDown-1) << std::endl;
    if(--CountDown <= 0)
    {
        Owner->ChangeCurrentState<StandState>();
        return;
    }
    // no code here
}