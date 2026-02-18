#include "Player.h"

int main()
{
	Player* player = new Player();
	
	for(int i = 1; i <= 50;i++)
		player->Step();
	delete player;
	return 0;
}
