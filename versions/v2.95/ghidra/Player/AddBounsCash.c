// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__AddBounsCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x714e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddBounsCash(Player *__this,int cash,void *method)

{
  __this->bonusCash = cash + __this->bonusCash;
  return;
}
