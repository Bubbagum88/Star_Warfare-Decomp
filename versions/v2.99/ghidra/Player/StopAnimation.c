// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__StopAnimation (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x304820

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StopAnimation(Player *__this,System_String *name,void *method)

{
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 * 2) = 0x1a000006;
  *(int *)(unaff_r5 + 4) = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
