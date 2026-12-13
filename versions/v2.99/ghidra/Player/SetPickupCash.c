// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetPickupCash (Player_o* __this, int32_t cash, const MethodInfo* method);
// RVA 0x2fae1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetPickupCash(Player *__this,int cash,void *method)

{
  *(int *)(((int)method >> 2) * 2) = (int)method >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
