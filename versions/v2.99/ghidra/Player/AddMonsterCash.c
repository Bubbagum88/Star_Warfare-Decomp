// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AddMonsterCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fadb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddMonsterCash(Player *__this,int cash,void *method)

{
  __this->monsterCash = __this->monsterCash + cash;
  return;
}
