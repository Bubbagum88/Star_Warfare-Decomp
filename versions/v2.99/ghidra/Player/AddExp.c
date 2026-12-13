// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AddExp (Player_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x2fae44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddExp(Player *__this,int exp,void *method)

{
  __this->exp = __this->exp + exp;
  return;
}
