// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__UnderAttackSetHP (Player_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x30a42c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UnderAttackSetHP(Player *__this,int hp,void *method)

{
  *(Player **)((int)__this * 2) = __this;
  *(Player **)(hp + -0x18610000) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
