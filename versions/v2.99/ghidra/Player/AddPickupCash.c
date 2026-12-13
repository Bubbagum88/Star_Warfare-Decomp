// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AddPickupCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fae24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddPickupCash(Player *__this,int cash,void *method)

{
  __this->pickupCash = __this->pickupCash + cash;
  return;
}
