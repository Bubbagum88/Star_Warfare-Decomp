// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetBossMithril (Player_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x2faddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetBossMithril(Player *__this,int mithril,void *method)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r6;
  
  puVar1 = (undefined4 *)(unaff_r6 * 4);
  *puVar1 = method;
  puVar1[1] = puVar1;
  puVar1[2] = 0xebfa0b60;
  *(undefined2 *)(unaff_r4 + 0x2a) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
