// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__AddPickupCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x714f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddPickupCash(Player *__this,int cash,void *method)

{
  __this->pickupCash = cash + __this->pickupCash;
  return;
}
