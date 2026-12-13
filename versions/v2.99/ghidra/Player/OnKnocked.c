// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnKnocked (Player_o* __this, float speed, const MethodInfo* method);
// RVA 0x30b844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnKnocked(Player *__this,float speed,void *method)

{
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 5) = 0xaa;
  *(undefined1 *)(unaff_r7 + 1) = 0xaa;
                    /* WARNING: Read-only address (ram,0x0031c8b0) is written */
  _DAT_0031c8b0 = 0x32aa;
  uRameb2232ca = 0x32aa;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
