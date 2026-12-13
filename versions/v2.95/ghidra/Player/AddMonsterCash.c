// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__AddMonsterCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x714a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddMonsterCash(Player *__this,int cash,void *method)

{
  __this->monsterCash = cash + __this->monsterCash;
  return;
}
